#include <stdio.h>
#include "add.h"
#include "div.h"
#include "hello.h"
#include "sub.h"


int main()
{
    hello();
    printf("Sum: %d\n", add(45,89));
    printf("div: %f\n", div(450,80));
    printf("sub: %d\n", sub(461,89));

    return 0;
}