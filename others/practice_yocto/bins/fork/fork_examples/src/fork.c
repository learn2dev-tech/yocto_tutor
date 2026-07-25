/*************************************************************
 * Example of fork() function and its behaviour understanding 
 * file: forkloop.c
 * Date: 21-jul-2026i(Tuesday)
 ************************************************************/

/*************************************************************
 * Includes
 ************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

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
	printf("fork returned: %d\n", (int) pid);
	if (pid < 0){
		perror("Fork failed");
	}
	else if(pid == 0){
		printf("I am the child process with pid: %d\n", (int)getpid());
	}
	else if(pid > 0){
		printf("I am the parent process with pid: %d\n", (int)getppid());
	}
	
	return 0;
}

/************************************************************
 * end main function
 ***********************************************************/

/************************************************************
 * end of forkloop.c file
 ***********************************************************/

