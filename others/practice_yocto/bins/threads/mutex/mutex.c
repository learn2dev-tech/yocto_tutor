#include <stdio.h>
#include <pthread.h>

/* number of loops to add the given offset value */
#define NUM_LOOPS 50000000
/* global variable */
long long sum = 0;


/* create the mutex */
pthread_mutex_t mtx = PTHREAD_MUTEX_INITIALIZER;

/* thread function */
void *counting_thread(void *arg)
{
    long long offset = *(int *)arg;

    for (long long i = 0; i < NUM_LOOPS; i++){
        /* start the critical section */
        pthread_mutex_lock(&mtx);

        sum += offset;
        /* end the critical section */
        pthread_mutex_unlock(&mtx);
    }

    pthread_exit(NULL);
}

int main()
{
    /* thread1 */
    pthread_t tid1;
    int offset1 = 1;
    pthread_create(&tid1, NULL, counting_thread, &offset1);

    /* thread1 */
    pthread_t tid2;
    int offset2 = -1;
    pthread_create(&tid2, NULL, counting_thread, &offset2);

    /* wait, all available thread to complete their task */
    pthread_join(tid1, NULL);
    pthread_join(tid2, NULL);

    printf("sum is %lld\n", sum);

    return 0;
}