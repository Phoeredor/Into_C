#include<stdio.h>
#include<stdlib.h>

int main()
{
   int n;
   int *p;
   
   printf("How many values?\n");
   scanf("%d",&n);
   
   p = malloc(n*sizeof(int));
   if(p==NULL)
   {
        printf("ERROR! Memory unavaible!");
        return EXIT_FAILURE;
   }
   else
   {
        printf("Enter the values:\n");
   
        for(int i=0; i<n; i++)
        scanf("%d",p+i);
   
        for(int j=0; j<n; j++)
            printf("%d\n",*(p+j));
            
        free(p);
    }  
    
return EXIT_SUCCESS;
}
