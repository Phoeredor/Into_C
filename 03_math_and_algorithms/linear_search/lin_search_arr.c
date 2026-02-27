#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int main()
{
    int item, i, arr[SIZE]={15,78,42,89,94,0,27,54,7,67}; //Here the array elements!
    
    printf("Chose an integer between 0 and 100: ");
    scanf("%d", &item);
    
    if(item<0 || item >100) //Error check in order to avoid not admitted values
    {
        printf("ERROR! THE ENTERED NUMBER IS NOT INCLUDED BETWEEN 0 AND 100!\n");
        return EXIT_FAILURE; 
    }
/*--------- The main code body --------------*/
    else 
    {
        for(i=0; i<SIZE; i++) //looking for the element
        {
            if(arr[i]==item)
            {
                printf("Item %d found at position %d", item, i);
                break;
            }
        }
        if (i==SIZE)
        printf("Number %d not found!\n", item);
    }

return EXIT_SUCCESS;
}
