#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sum=0, num, rem;
    printf("Insert an integer:\n");
    scanf("%d",&num);

    while(num!=0)
    {
        rem=num%10;
        sum=sum+rem;
        num=num/10;
    }
    printf("The sum of the digits is: %d\n", sum);
    return EXIT_SUCCESS;
}