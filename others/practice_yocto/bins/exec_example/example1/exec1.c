#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int FavNum = 49;

int main(int argc, char* argv[])
{
	printf("PID of exec1.c = %d\n", getpid());
	printf("My favorite num %d\n", FavNum);
	FavNum++;
	/*
	 * With L: comma seperated arguments
	 * With V: vector (i.e, an array of strings)
	 * With P: Include normal search path for executable
	 */
	char *args[] = {"./exec2","hello", "vconnect", NULL};
	// with L:	
	//execl("./exec2", "hello","vconnect",NULL);
	
	// with V:
	execv(args[0], args);

	printf("Back to exec1.c\n");     // This print won't be appear, 
					 // because total process is changed
	return 0;
}

