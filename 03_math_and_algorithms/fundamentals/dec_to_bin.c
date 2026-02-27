#include<stdio.h>
#include<stdlib.h>

int main()
{
    int num, arr[20], i,j;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    
    if(num>0)    
        for(i=0; i<20 && num>0; i++)
        {
            arr[i]=num%2;
            num=num/2;
        }
    else 
    {
        printf("ERROR! Not valid value entered!");
        printf("\n");
        return EXIT_FAILURE;
    }
    printf("In binary the number is: ");
    for(j=i-1; j>=0; j--)
        printf("%d", arr[j]);
    printf("\n");

return EXIT_SUCCESS;
}
