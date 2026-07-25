#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int height = 51;

int main(int argc, char* argv[])
{
	printf("selfExec: My pid is %d.\n", getpid());
	printf("height is : %d\n", height--);

	if (argc != 2){
		printf("Pass 1 argument as an integer\n");
		exit(1);
	}

	int n = atoi(argv[1]);
	printf("%d...\n", n);

	if(n != 0 ){
		char nMunus1[10];
		sprintf(nMunus1, "%d",n-1);
		execl(argv[0], argv[0], nMunus1, NULL);
	}

	printf("Farewell cruel world!\n");

	return 0;
}
