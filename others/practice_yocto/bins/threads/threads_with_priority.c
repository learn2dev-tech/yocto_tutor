/***************************************************************************************************
 * sudo ./threads_with_priority -- for run the priority based threads run
 **************************************************************************************************/
#include <pthread.h>
#include <sched.h>
#include <stdio.h>

#define NUM_LOOPS 5000

typedef struct {
  long long val;
  long long final_val;
} worker_t;

void *thread_worker(void *arg) {
  worker_t *v = (worker_t *)arg;

  long long sum = 0;
  for (int i = 0; i < NUM_LOOPS; i++) {
    sum += v->val;
  }

  v->final_val = sum;

  pthread_exit(0);
}

int main() {
  /* local variables */
  // create the threads
  pthread_t th1, th2;
  // create the scheduler param for priority
  struct sched_param param;
  // create the attrs for the priority
  pthread_attr_t attr;

  // initialize the attrs
  pthread_attr_init(&attr);

  // Use explicite scheduling attributes instead of inheriting
  pthread_attr_setinheritsched(&attr, PTHREAD_EXPLICIT_SCHED);

  // set scheduling polocy
  pthread_attr_setschedpolicy(&attr, SCHED_FIFO);

  // worker struct
  worker_t th_data1;
  worker_t th_data2;
  th_data1.val = 2;
  th_data2.val = 2;

  // set thread priority
  param.sched_priority = 50;
  pthread_attr_setschedparam(&attr, &param);

  // create the thread 1
  int ret = pthread_create(&th1, &attr, thread_worker, &th_data1);
  if (ret != 0) {
    printf("pthread_attr_setschedpolicy failed: %d\n", ret);
    return 1;
  }

  // set thread priority
  param.sched_priority = 60;
  pthread_attr_setschedparam(&attr, &param);

  // create the thread 2
  ret = pthread_create(&th2, &attr, thread_worker, &th_data2);
  if (ret != 0) {
    printf("pthread_attr_setschedpolicy failed: %d\n", ret);
    return 1;
  }

  // wiat
  pthread_join(th1, NULL);
  pthread_join(th2, NULL);

  pthread_attr_destroy(&attr);
  // print the value
  printf("sum is from thread 1 %lld\n", th_data1.final_val);
  printf("sum is from thread 2 %lld\n", th_data2.final_val);

  return 0;
}