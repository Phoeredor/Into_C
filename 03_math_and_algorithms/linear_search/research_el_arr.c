#include<stdio.h>
#include<stdlib.h>
#define SIZE 10

int main()
{
    int num, arr[SIZE]={42,15,63,75,86,24,59,0,31,100};
    int *pd, *lastpd;

    printf("Enter a number between 0 and 100: ");
    scanf("%d",&num);
    
    for(*pd=&arr[0]; pd<lastpd; pd++)
    {
        if(*pd==num)
        {
        printf("Number found!");
        }
    }
    if(pd==lastpd)
    printf("Number %d not found!\n", num);


return EXIT_SUCCESS;
}
