/**
 * @file problem.c
 * @author your name (you@domain.com)
 * @brief
 * @version 0.1
 * @date 2026-07-22
 *
 * @copyright Copyright (c) 2026
 *
 */

 /**************************************************************************************************
  * Expected output for this program is sum = 0 but we  getting random value
  * so we fix this issue, we should use mutex
  *************************************************************************************************/
#include <stdio.h>
#include <pthread.h>

#define NUM_LOOPS 50000000

/* sum is an global function */
long long sum = 0;

/* thread fucntion */
void *counting_thread(void *arg)
{
    int offset = *(int *)arg;
    for (int i = 0; i < NUM_LOOPS; i++) {
        sum += offset;
    }
    pthread_exit(NULL);
}

int main()
{
    /* thread 1 */
    pthread_t tid1;
    int offset1 = 1;
    pthread_create(&tid1,NULL,counting_thread, &offset1);

    /* thread 2 */
    pthread_t tid2;
    int offset2 = -1;
    pthread_create(&tid2,NULL,counting_thread, &offset2);

    /* wait to complete all the threads */
    pthread_join(tid1, NULL);
    pthread_join(tid2, NULL);

    printf("Sum is %lld\n", sum);

    return 0;
}