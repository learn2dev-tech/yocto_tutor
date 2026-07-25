#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

/* create the semaphore variable */
sem_t sem;

/* thread fucntion */
void *worker(void *arg)
{
    int th = *(int *)arg;
    /* wait the semaphore | decrement the semaphore variable */
    sem_wait(&sem);

    /*****************************************/
/**********| critical section start |*****/
    printf("%d is in Critical section \n", th);
/**********| critical section end |*******/
    /*****************************************/

    /* post the semaphore | increament the semaphore variable */
    sem_post(&sem);

    return NULL;
}


int main(void)
{
    /* create the thread 1 & 2 */
    pthread_t t1, t2;

    /* initialize the semaphore */
    sem_init(&sem, 0, 1);

    /* create the threads */
    int th1 = 1;
    int th2 = 2;
    pthread_create(&t1, NULL, worker, &th1);
    pthread_create(&t2, NULL, worker, &th2);

    /* wait to complete task of threads */
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    /* Destroy the semaphore */
    sem_destroy(&sem);

    return 0;
}