#include<stdlib.h>
#include<stdio.h>
#define LENGTH 3

int main()
{
    int arr[LENGTH];
    int *p;
    int i;
    
    printf("Enter %d integer:\n", LENGTH);
    for (i=0; i< LENGTH; i++)
    if (scanf("%d", &arr[i]) != 1) 
    {
        fprintf(stderr, "Errore di input!\n");
        return EXIT_FAILURE;
    }
    
    printf("Arry values:\n");
    for(i=0; i<LENGTH; i++)
    printf("%d\n", arr[i]);
    
    printf("puntator value(before assign.): %p\n", p);
    p = arr;
    printf("p=arr ----> adress value %p\n", p);
    printf("*p    ----> pointed value %d\n", *p);
    p = p+1;
    printf("p+1   ----> adress value %p\n", p);
    printf("p+1   ----> pointed value %d\n", *p);
     
    return EXIT_SUCCESS;
}
