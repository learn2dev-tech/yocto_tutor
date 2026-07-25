/***************************************************************************************************
 * @file sum_on_many_threds.c
 * @author Mallikharjun
 * @brief
 * @version 0.1
 * @date 2026-07-22
 *
 * @copyright Copyright (c) 2026
 *
 **************************************************************************************************/
/***************************************************************************************************
 * sum is an global variable here so sharing the variable among all the available threads so final
 * answer SUM is not corret
 * for this create the one structure for argument and answer i.e sum_runner_struct
 **************************************************************************************************/
/**************************************************************************************************
 * includes
 ************************************************************************************************/
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

/* The sum is computed by the background thread */
// long long sum = 0;
typedef struct {
    long long limit;
    long long answer;
}sum_runner_struct;

/* Thread function to generate sum 0 to N */
void *sum_runner(void *arg) {
  sum_runner_struct *sum = (sum_runner_struct*)arg;

  long long sum_var = 0;
  for (int i = 0; i <= sum->limit; i++) {
     sum_var += i;
  }

  sum->answer = sum_var;

  /* sum is global variable , so other threads can access */
  pthread_exit(0);
}
/***************************************************************************************************
 * @brief  Main function
 *
 * @param argc
 * @param argv
 * @return int
 **************************************************************************************************/
int main(int argc, char *argv[]) {
  if (argc < 2) {
    printf("Usage: %s <numb1> <num2> ... <num3>\n", argv[0]);
    exit(1);
  }

  int num_args = argc - 1; // because first argument is file name

  sum_runner_struct sum[num_args];
  /* thread IDs */
  pthread_t tids[num_args];
  /* Create the number of threds based on input arguments */
  for (int i = 0; i < num_args; i++) {
    /* convert the argumet vector to long long int type */
    sum[i].limit = atoll(argv[i + 1]);

    pthread_attr_t attr;
    pthread_attr_init(&attr);
    pthread_create(&tids[i], &attr, sum_runner, &sum[i]);
  }

  /* wait to finish / complete the taks of all threads */
  for (int i = 0; i < num_args; i++) {
    pthread_join(tids[i], NULL);
    printf("sum for thread %d is %lld\n", i, sum[i].answer);
  }

  return 0;
}

/***************************************************************************************************
 * End of file
 **************************************************************************************************/