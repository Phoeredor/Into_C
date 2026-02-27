#include<stdio.h>
#include<stdlib.h>

/*------ MATRIX ALLOCATION FUNCTION ------*/
int mtrx_alloc(int ***mtrx, int **Val, int r, int c)
{
    *mtrx = malloc(r*sizeof(int*));                     //P TO P MATRIX ALLOCATION
    if(*mtrx==NULL)                                     //CHECK MEMORY
        {
            printf("ERROR! MEMORY NOT AVAILABLE!\n");
            return EXIT_FAILURE;
        }
    *Val = malloc(r*c*sizeof(int));                     //P TO VALUES MATRIX ALLOCATION
    if(*Val==NULL)                                      //MEMORY CHECK
        {
            printf("ERROR! MEMORY NOT AVAILABLE!\n");
            return EXIT_FAILURE;
        }
    
    for(int i=0; i<r; i++)                              //CONNECTION BETWEEN THE 2 ARRAYS
        (*mtrx)[i]=(*Val) + i*c;                        //SELECTION OF FIRST COLUMN ELEMENTS
    
    printf("Enter the matrix elements:\n");
    for(int i=0; i<r; i++)
        for(int j=0; j<c; j++)
        {
            scanf("%d", &(*mtrx)[i][j]);
        }
}


int main()
{
    int *p, **A, row, col;
    
    printf("Insert value for ROW: ");
    scanf("%d",&row);
    printf("Insert value for COLUMNS: ");
    scanf("%d",&col);
    
    mtrx_alloc(&A, &p, row, col);           //ALLOCATION & GETTING MATRIX VALUE
    
    for(int i=0; i<row; i++)                //PRINT MATRIX
        {
            printf("|");
            for(int j=0; j<col; j++)
                printf("%d ",A[i][j]);
            printf("|\n");
        }
/*------- FREE MEMORY AND ZERO POINTERS INITIALIZATION -------*/
    free(A);
    free(p);
    p = NULL;
    A = NULL;
return EXIT_SUCCESS;
}
