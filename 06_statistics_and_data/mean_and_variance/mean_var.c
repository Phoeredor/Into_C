#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*------- ERROR MEMORY ALLOCATION ALLERT ------*/
int handle_mem_err()
{
    printf("ERROR! MEMORY NOT AVAILABLE!\n");
    return EXIT_FAILURE;
}
/*------- MATRIX ALLOCATION -------*/
int mtrx_alloc(double **mtrx, size_t dim)
{
    *mtrx = calloc(dim,sizeof(**mtrx));                     //P TO P MATRIX ALLOCATION
    if(*mtrx==NULL)                                         //CHECK MEMORY
        return handle_mem_err();
        
return EXIT_SUCCESS;
}
/*------ MEAN FUNCTION -------*/
double mean_funct(size_t dim, double **arr)
{   
    double sum=0.0;
    for(size_t i=0; i<dim; i++)
        sum+=(*arr)[i];
    double mean = sum / ((double)(dim));

return mean;   
}

/*------- VARIANCE FUNCTION ------*/
double var_funct(size_t dim, double **arr, double (*avg)(size_t, double**))
{
    double sqrdev = 0.0;
    double mean = avg(dim,arr);
    for(size_t i=0; i<dim; i++)
        sqrdev +=((*arr)[i]-mean)*((*arr)[i]-mean);

return sqrdev/(dim-1);
}
/*========= MAIN FUNCTION ===========*/
int main()
{   
    size_t length = 5, used = 0;
    double avg;
    double *A = NULL;
    printf("Enter the values (press q to confirm!):\n");
    if(mtrx_alloc(&A, length) != EXIT_SUCCESS)
        return EXIT_FAILURE;
    
    while(1)
    {
        double val;
        if(scanf("%lf",&val)!=1)
            break;
                
        
        if(used==length)
        {
            size_t new_length = length+1;
            double *tmp = realloc(A, new_length*sizeof(double));
            if (tmp==NULL)
            {
                free(A);
                return EXIT_FAILURE;
            }
            A = tmp;
            length= new_length;
        }
        A[used++] = val;
    }

printf("MEAN = %f\n", mean_funct(length, &A));
printf("VAR = %f\n", var_funct(length, &A, mean_funct)); 

free(A);          

return EXIT_SUCCESS;
}
