// MATRICES PRODUCT C = A x B
#include<stdio.h>
#include<stdlib.h>

/*--------PRODUCT AxB=C FUNCTION ------*/
int mat_prod(int row1, int col1, int col2, int arr1[][col1], int arr2[][col2], int prod[][col2])
{
for(int i=0; i<row1; i++)
    {
        for(int j=0; j<col2; j++)
        {
            prod[i][j]=0;
            for(int k=0; k<col1; k++)
            prod[i][j]+=arr1[i][k]*arr2[k][j];
        }   
    }
}

int main()
{
    int row1, row2, col1, col2;
    printf("PRODUCT OF TWO MATRICES AxB\n");
    printf("Enter the dimension of A.\nROWS: ");
    scanf("%d", &row1);
    printf("COLUMNS: ");
    scanf("%d",&col1);
    printf("Enter the dimension of B (to get the product B rows = A columns).\n");
    row2=col1;
    printf("COLUMNS: ");
    scanf("%d",&col2);
    int A[row1][col1], B[row2][col2], C[row1][col2];
    /* -------- MATRICES INPUT -------*/
    printf("MATRIX A\n");
    for(int i=0;i<row1;i++)
    {
        for(int j=0; j<col1; j++)
        scanf("%d",&A[i][j]);
    }
    
    printf("MATRIX B\n");
    for(int i=0;i<row2;i++)
    {
        for(int j=0; j<col2; j++)
        scanf("%d",&B[i][j]);
    }


/*--------PRINT A MATRIX--------*/    
    for(int i=0; i<row1; i++)
    {
        for(int j=0; j<col1; j++)
        printf("|%d",A[i][j]);
        printf("|\n");
    }
    printf("\n");
/*--------PRINT B MATRIX---------*/
    for(int i=0; i<row2; i++)
    {
        for(int j=0; j<col2; j++)
        printf("|%d",B[i][j]);
        printf("|\n");
    }
/*------- CALL THE PRODUCT FUNCTION -------*/
mat_prod(row1, col1, col2, A, B, C);
/*---------PRINT C=A*B MATRIX--------*/
    printf("\n");
    for(int i=0; i<row1; i++)
    {
        for(int j=0; j<col2; j++)
        printf("|%d",C[i][j]);
        printf("|\n");
    }
    
return EXIT_SUCCESS;
}
