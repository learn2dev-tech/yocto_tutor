/*****************************************************************************
 * FILE TO CHECK THE FORK AND EXEC SYSTEM CALLS ARE WORKING TOGETHER
 * file:  fork_exec.c
 * Date: 20-jul-2026
 *
 ****************************************************************************/

/****************************************************************************
 * Includes
 ***************************************************************************/ 
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>


/****************************************************************************
 * Global variable
 ***************************************************************************/ 
const int NUM_CHILD = 2;

/****************************************************************************
 * Main function
 ***************************************************************************/ 
int main(int argc, char *argv[])
{
	/* create the number of child using fork */
	for (int i = 0; i < NUM_CHILD; i++) {
		
		pid_t pid = fork();
		
		if (pid < 0) {
		 	perror("fork failed\n");
		 	exit(1);
		}
       		else if (pid == 0) {
			char* args[] = {"./sort", 
					"2" , "1" ,"3" ,"5" ,
					"6" , "8" ,"7" ,"9" ,
					NULL};
			/* change another process i.e sort */
			if (execv(args[0],args) == -1) {
				perror("execv");
				exit(EXIT_FAILURE);
			}
		}		
	}	

	/** parent 
	 * .. do clever processing here...
	 */
	printf("Parent is now doing something amazing...\n");

	/* Parent wait for child */
	printf("Parent is waiting on child process.\n");

	for (int i = 0; i < NUM_CHILD; i++) {
		wait(NULL);
	}

	return 0;
}

/****************************************************************************
 * end of main
 ***************************************************************************/ 

/****************************************************************************
 * end of file
 ***************************************************************************/ 
