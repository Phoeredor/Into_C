#include<stdio.h>
#include<stdlib.h>


/*-------- ERROR MATRIX ALLOCATION ALLERT FUNCTION ------*/
int handle_err(const char *matrix_name)
{
        printf("ERROR! %s MATRIX NOT ALLOCATED\n", matrix_name);
        return EXIT_FAILURE;
}
/*------- ERROR MEMORY ALLOCATION ALLERT ------*/
int handle_mem_err()
{
    printf("ERROR! MEMORY NOT AVAILABLE!\n");
    return EXIT_FAILURE;
}
/*------- FREE MEMORY FUNCTION-------*/
void free_matrix(double ***mtrx, double **val) {
    if (val && *val) 
    { 
        free(*val); *val = NULL; 
    }
    if (mtrx && *mtrx) 
    { 
        free(*mtrx); *mtrx = NULL; 
    }
}


/*------ MATRIX ALLOCATION FUNCTION ------*/
int mtrx_alloc(double ***mtrx, double **Val, int r, int c)
{
    *mtrx = malloc(r*sizeof(double*));                     //P TO P MATRIX ALLOCATION
    if(*mtrx==NULL)                                     //CHECK MEMORY
        return handle_mem_err();
    *Val = malloc(r*c*sizeof(double));                     //P TO VALUES MATRIX ALLOCATION
    if(*Val==NULL)                                      //MEMORY CHECK
        return handle_mem_err();
    
    for(int i=0; i<r; i++)                              //CONNECTION BETWEEN THE 2 ARRAYS
        (*mtrx)[i]=(*Val) + i*c;                        //SELECTION OF FIRST COLUMN ELEMENTS
return EXIT_SUCCESS;
}


int mtrx_prod(int r1, int c1, int c2, double **mtrx1, double **mtrx2, double ***mtrxR, double **prod)
{

    *mtrxR = calloc(r1, sizeof(double*));
    if(*mtrxR==NULL)                                      //MEMORY ALLOCATION CHECK
        return handle_mem_err();
    *prod = calloc(r1*c2, sizeof(double));
    if(*prod==NULL)                                       //MEMORY ALLOCATION CHECK
        return handle_mem_err();
    
    for(int i=0; i<r1; i++)
        (*mtrxR)[i] = (*prod) + i*c2;

for(int i=0; i<r1; i++)
    {
        for(int j=0; j<c2; j++)
        {
            for(int k=0; k<c1; k++)
            (*mtrxR)[i][j]+=mtrx1[i][k]*mtrx2[k][j];
        }   
    }

return EXIT_SUCCESS;
}




int main()
{
    signed int row1, row2, col1, col2, res;
    int checkpoint1, checkpoint2, checkpoint3;
    /*------ MATRICES DIMENSION REQUEST ------*/
    printf("PRODUCT OF TWO MATRICES AxB\n");
    printf("Enter the dimension of A.\n");
    
    do //INPUT & INPUT ERROR CHECK
    {
        printf("A ROWS: ");
        if ((res=scanf("%i", &row1)) != 1) 
        {   
            if(res==EOF)
                printf("EOF encountered.\n");
            else
            {
                printf("ERROR! Invalid input (not an integer).\n");
                while (getchar() != '\n'); // clear the buffer input
                    row1 = 0; // force to repeat the cycle
            }
        }
        else if (row1 <= 0) 
        {
            printf("ERROR! You entered a non-positive integer. Try again.\n");
        }
    } while (row1 <= 0);
    res=0;
    
    do //INPUT & INPUT ERROR CHECK
    {
        printf("A COLUMNS: ");
        if ((res=scanf("%i", &col1)) != 1) 
        {   
            if(res==EOF)
                printf("EOF encountered.\n");
            else
            {
                printf("ERROR! Invalid input (not an integer).\n");
                while (getchar() != '\n'); // clear the buffer input
                    col1 = 0; // force to repeat the cycle
            }
        }
        else if (col1 <= 0) 
        {
            printf("ERROR! You entered a non-positive integer. Try again.\n");
        }
    } while (col1 <= 0);
    res=0;
    
    printf("Enter the dimension of B (B rows = A columns).\n");
    row2=col1;
    
    do //INPUT & INPUT ERROR CHECK
    {
        printf("B COLUMNS: ");
        if ((res=scanf("%i", &col2)) != 1) 
        {   
            if(res==EOF)
                printf("EOF encountered.\n");
            else
            {
                printf("ERROR! Invalid input (not an integer).\n");
                while (getchar() != '\n'); // clear input buffer
                    col2 = 0; // force to repeat the cycle
            }
        }
        else if (col2 <= 0) 
        {
            printf("ERROR! You entered a non-positive integer. Try again.\n");
        }
    } while (col2 <= 0);
    
    double **A, *Val1, **B, *Val2, **C, *Val3;
    
    /*-------MATRIX A DECLARATION & ALLOCATION------*/ 
    printf("MATRIX A elements:\n");
    checkpoint1=mtrx_alloc(&A, &Val1, row1, col1);
    if(checkpoint1!= EXIT_SUCCESS)
        {
            handle_err("A");
            return EXIT_FAILURE;
        }
    for(int i=0; i<row1; i++)
        for(int j=0; j<col1; j++)
        {
            scanf("%lf", &A[i][j]);
        }
    
    
    /*-------MATRIX B DECLARATION & ALLOCATION------*/
    printf("MATRIX B elements:\n");
    checkpoint2=mtrx_alloc(&B, &Val2, row2, col2);
    if(checkpoint2!= EXIT_SUCCESS)
        {
            handle_err("B");
            return EXIT_FAILURE;
        }
    
    for(int i=0; i<row2; i++)
        for(int j=0; j<col2; j++)
        {
            scanf("%lf", &B[i][j]);
        }
    
    
    /*--------PRINT A MATRIX--------*/    
    for(int i=0; i<row1; i++)
    {
        for(int j=0; j<col1; j++)
        printf("|%lf",A[i][j]);
        printf("|\n");
    }
    printf("\n");
    /*--------PRINT B MATRIX---------*/
    for(int i=0; i<row2; i++)
    {
        for(int j=0; j<col2; j++)
        printf("|%lf",B[i][j]);
        printf("|\n");
    }
    
    checkpoint3=mtrx_prod(row1, col1, col2, A, B, &C, &Val3);
    if(checkpoint3!= EXIT_SUCCESS)
        {
            handle_err("PRODUCT");
            return EXIT_FAILURE;
        }
        
    printf("A x B =\n");
    for(int i=0; i<row1; i++)                //PRINT MATRIX PRODUCT
        {
            printf("|");
            for(int j=0; j<col2; j++)
                printf("%lf ",C[i][j]);
            printf("|\n");
        }
    
    free_matrix(&A, &Val1);
    free_matrix(&B, &Val2);
    free_matrix(&C, &Val3);

return EXIT_SUCCESS;
}
