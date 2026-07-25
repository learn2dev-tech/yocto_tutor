#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int FavNum = 89;

int main(int argc, char* argv[])
{
	printf("My Favorite num in exec2 is %d\n",FavNum);
	printf("We are in exec2.c file\n");
	printf("PID process: %d\n", getpid());

	return 0;
}
