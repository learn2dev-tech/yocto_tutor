/***************************************************************************************************
 * @file sum_on_many_threds.c
 * @author your name (you@domain.com)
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
 **************************************************************************************************/
/**************************************************************************************************
 * includes
 ************************************************************************************************/
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/* The sum is computed by the background thread */
long long sum = 0;

/* Thread function to generate sum 0 to N */
void *sum_runner(void *arg) {
  long long *limit_ptr = (long long *)arg;
  long long limit = *limit_ptr;

  for (int i = 0; i <= limit; i++) {
    sum += i;
  }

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

  int num_args = argc - 1; // bracuse first argument is file name

  /* thread IDs */
  pthread_t tids[num_args];
  /* Create the number of threds based in input argument */
  for (int i = 0; i < num_args; i++) {
    /* convert the argumet vector to long long int type */
    long long limit = atoll(argv[i + 1]);

    pthread_attr_t attr;
    pthread_attr_init(&attr);
    pthread_create(&tids[i], &attr, sum_runner, &limit);
  }

  /* wait to finish / complete the taks of all threads */
  for (int i = 0; i < num_args; i++) {
    pthread_join(tids[i], NULL);
  }

  printf("sum is %lld\n", sum);

  return 0;
}

/***************************************************************************************************
 * End of file
 **************************************************************************************************/