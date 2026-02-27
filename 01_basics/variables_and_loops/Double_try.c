#include<stdlib.h>
#include<stdio.h>

int main()
{
    double x;
    scanf("%lf", &x);
    if (x > 0)
        printf("The number is positive\n");
    else if (x < 0)
        printf("Error: Negative value entered\n");
    else
        printf("The number is zero\n");

    return EXIT_SUCCESS;
}