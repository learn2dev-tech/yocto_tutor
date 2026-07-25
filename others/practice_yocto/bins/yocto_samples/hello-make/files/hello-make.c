/***********************************************
 * @brief Function for the sum of two function
 * 
 ***********************************************/
#include <stdio.h>

/**
 * @brief Sum function
 */
int func(int a, int b){
    return(a + b);
}

/************************
 * @brief Main function
 ************************/
int main()
{
    int a = 190;
    int b = 138;

    printf("Sum is %d\n",func(a,b));

    return 0;
}
/*****************************
 * End of file 
 *****************************/