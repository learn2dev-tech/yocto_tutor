#include <stdio.h>
#include <stdlib.h>

void *sum(int a, int b) {
  int *sum = malloc(sizeof(*sum));
  *sum = (a + b);
  return (void *)sum;
}

int main(int argc, char *argv[]) {

  if (argc < 3) {
     printf("Usage: %s <arg1> <arg2>\n",argv[0]);
     exit(1);
  }
  int arg1 = atoi(argv[1]);
  int arg2 = atoi(argv[2]);

  int *result = (int *)sum(arg1, arg2);

  printf("The sum is %d\n", *result);

  // free the memory
  free(result);
  return 0;
}