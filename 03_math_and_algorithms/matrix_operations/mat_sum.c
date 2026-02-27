#include<stdio.h>
#include<stdlib.h>

int mat_sum(int row,int col, int arr1[][col], int arr2[][col], int sum[][col])
{
    
    for(int i=0;i<row;i++)
        for(int j=0; j<col;j++)
        {
            sum[i][j]=0;
            sum[i][j]+=arr1[i][j]+arr2[i][j];
        }
    printf("The sum matrix is:\n");
    for(int k=0;k<row;k++)
        {
            for(int l=0;l<col;l++)
                printf("%d ",sum[k][l]);
            printf("\n");
        }
}

int main()
{   /* -------ENTER THE DIMENSIONS OF THE MATRICES ------- */
    int row, col;
    printf("SUM OF TWO MATRICES A+B\n");
    printf("Enter the dimension of the matrices.\nROWS: ");
    scanf("%d", &row);
    printf("COLUMNS: ");
    scanf("%d",&col);
    printf("dimension %d x %d\n", row, col);
    /* ---------- MATRICES DECLARATION --------*/
    int A[row][col], B[row][col], C[row][col];
    
    /* -------- MATRICES INPUT -------*/
    printf("MATRIX A\n");
    for(int i=0;i<row;i++)
    {
        for(int j=0; j<col; j++)
        scanf("%d",&A[i][j]);
    }
    
    printf("MATRIX B\n");
    for(int i=0;i<row;i++)
    {
        for(int j=0; j<col; j++)
        scanf("%d",&B[i][j]);
    }
    /*------- CALL THE SUM FUNCTION -------*/
    mat_sum(row, col, A, B, C);
return EXIT_SUCCESS;
}
