#include<stdio.h>
#include<stdlib.h>
#define LENGTH 5

int main()
{
    int arr[LENGTH]={24,12,42,10,21};
    int min,max;
    min=max=arr[0];
    
    for(int i=0; i<LENGTH; i++)
    {
        if(arr[i]<=min)
        min=arr[i];
        if(arr[i]>max)
        max=arr[i];
    }
    printf("The min value is %d and the max value is %d \n", min, max);
    return EXIT_SUCCESS;
}
