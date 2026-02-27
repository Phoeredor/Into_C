#include<stdio.h>
#include<stdlib.h>

int main()
{
    int num, j;
    long long int fact=1;

    printf("Insert an integer:\n");
    scanf("%d",&num);
    if (num<0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return EXIT_FAILURE;
    }
    else
    {
        while(num>0)
        {
            fact=fact*num;
            num--;
        }
        printf("The factorial is %lld\n", fact);
    }

    return EXIT_SUCCESS;
}