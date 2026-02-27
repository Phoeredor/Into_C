#include<stdio.h>
#include<stdlib.h>

int main()
{
    int i,j,arr[10]={1,2,3,4,5,6,7,8,9,10};
    int temp=0;
    printf("The initial array is:\n");
    for(int k=0;k<10;k++)
    printf("| %d |", arr[k]);
    printf("\n");
    
    for(i=0, j=9; i<5;i++,j--)
    {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    } 
    printf("The inverted array is:\n");
    for(int l=0;l<10;l++)
    printf("| %d |", arr[l]);
    printf("\n");
    
return EXIT_SUCCESS;
}
