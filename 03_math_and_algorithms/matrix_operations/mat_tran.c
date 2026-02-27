#include<stdio.h>
#include<stdlib.h>
/* ------- TRANSPOSE MATRIX FUNCTION ------ */
void mat_trans(int row, int col, int arr[][col], int trans[][row])
{
    for(int i=0; i<row; i++)
        for(int j=0; j<col; j++)
        {   
            trans[j][i]=arr[i][j];
        }
}

int main()
{
    /* -------ENTER THE DIMENSIONS OF THE MATRICES ------- */
    int row, col;
    printf("TRANSPOSE A MATRIX\n\n");
    printf("Enter the dimension of the matrices.\nROWS: ");
    scanf("%d", &row);
    printf("COLUMNS: ");
    scanf("%d",&col);
    printf("dimension %d x %d\n", row, col);
    /* ---------- MATRICES DECLARATION --------*/
    int A[row][col], AT[col][row];
    /* -------- MATRICES INPUT -------*/
    printf("MATRIX A\n");
    for(int i=0;i<row;i++)
        for(int j=0;j<col;j++)
        {
            A[i][j]=0;
            scanf("%d",&A[i][j]);
        }
    /* -------- TRANSPOSE OF MATRIX -------- */
    mat_trans(row, col, A, AT);
    /* -------- PRINT THE MATRIX TRANSP. -------*/
    for(int i=0; i<row; i++)
        {
            for(int j=0; j<col; j++)
            {   
                printf("%d ", AT[i][j]);
            }
            printf("\n");
         }

return EXIT_SUCCESS;
}
