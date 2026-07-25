#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], size_t size)
{
	for(int i = 0; i < size - 1; i++){
		for(int j = (i + 1); j < size; j++)
		{
			if (arr[i] > arr[j])	
			{
				/* swap value of array */
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}	
	}
}


int main(int argc, char *argv[])
{
	int arr[8];
	for (int i = 1; i < argc; i++) {
		int arg = atoi(argv[i]);
		arr[i - 1] = arg; 
	}

	sort(arr,8);

	printf("sorted array:\n");
	for (int i = 0; i < 8; i++)
	{
		printf("arr[%d]: %d\n",i, arr[i]);
	}

	return 0;
}

