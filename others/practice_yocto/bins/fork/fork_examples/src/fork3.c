/*************************************************************
 * Example of fork() function and its behaviour understanding 
 * file: forkloop1.c
 * Date: 21-jul-2026i(Tuesday)
 *
 * while executing this program check the processes running in 
 * machine using command
 * '$ ps -a'
 ************************************************************/

/*************************************************************
 * Includes
 ************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>


/************************************************************
 * global variable
 ***********************************************************/
int i = 0;
/************************************************************
 * functions
 ***********************************************************/
void doSomeWork(char *name)
{
	const int NUM_TRIES = 5;
	for(; i < NUM_TRIES; i++){
		sleep(rand() % 4);
		printf("Done pass %d for %s\n",i,name);
	}
}

/************************************************************
 * main function
 ***********************************************************/
int main(int argc, char *argv[])
{
	printf("I am : %d\n",(int) getpid());
	
	/**
	 * Here creating the process using for function in linux
	 */
	pid_t pid = fork();
	srand((int) pid);
	printf("fork returned: %d\n", (int) pid);
	
	if (pid < 0){
		perror("Fork failed");
	}
	else if(pid == 0){
		printf("I am the child process with pid: %d\n", (int)getpid());
		doSomeWork("child");
		//exit(0);
		exit(42);
	}

	printf("I am the parent process, waiting to child to end.\n");
	doSomeWork("parent");

	int status  = 0;
	pid_t childpid = wait(&status);
	printf("Parent knows child %d finished with status %d.\n", (int)childpid, status);
	int childReturnValue = WEXITSTATUS(status);
	//wait(NULL);
	printf("       Return value was %d.\n", childReturnValue);

	return 0;
}

/************************************************************
 * end main function
 ***********************************************************/

/************************************************************
 * end of forkloop.c file
 ***********************************************************/

