#include<math.h>
#include<stdint.h>
#include<stdio.h>
#include<stdlib.h>
#include<errno.h>

/*------- ERROR MEMORY ALLOCATION ALLERT ------*/
int handle_mem_err()
{
    printf("ERROR! MEMORY NOT AVAILABLE!\n");
    return EXIT_FAILURE;
}
//-------------------------------
// *Really* minimal PCG32 code / (c) 2014 M.E. O'Neill / pcg-random.org
// Licensed under Apache License 2.0 (NO WARRANTY, etc. see website)

typedef struct { uint64_t state;  uint64_t inc; } pcg32_random_t;

uint32_t pcg32_random_r(pcg32_random_t* rng)
    {
    uint64_t oldstate = rng->state;
    // Advance internal state
    rng->state = oldstate * 6364136223846793005ULL + (rng->inc|1);
    // Calculate output function (XSH RR), uses old state for max ILP
    uint32_t xorshifted = (uint32_t) ( ((oldstate >> 18u) ^ oldstate) >> 27u );
    uint32_t rot = (uint32_t) ( oldstate >> 59u );
    return (xorshifted >> rot) | (xorshifted << ((-rot) & 31));
    }

void pcg32_srandom_r(pcg32_random_t* rng, uint64_t initstate, uint64_t initseq)
    {
    rng->state = 0U;
    rng->inc = (initseq << 1u) | 1u;
    pcg32_random_r(rng);
    rng->state += initstate;
    pcg32_random_r(rng);
    }
//-----------------------------------


//----------------my wrapper for pcg32

// random number internal state
pcg32_random_t pcg32_random_state;

// initialization
void myrand_init(unsigned long int initstate, unsigned long int initseq)
  {
  pcg32_srandom_r(&pcg32_random_state, (uint64_t) initstate, (uint64_t) initseq);
  }

// number in [0,1)
double myrand(void)
  {
  return (double) pcg32_random_r(&pcg32_random_state)/((double)UINT32_MAX + 1.0);
  }
//-----------------


/*------- MATRIX ALLOCATION -------*/
int mtrx_alloc(double **mtrx, size_t dim)
{
    *mtrx = malloc(dim*sizeof(**mtrx));                     //P TO P MATRIX ALLOCATION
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


/*############################## MAIN FUNCTION ##############################*/
int main(int argc, char **argv)
    {
    unsigned long int seed1, seed2; 
    int iterations, i;
    double *A=NULL; //array where to put random generated values
    
    /*---PRINT ISTRUCTIONS---*/
    if(argc != 4)
      {
      fprintf(stdout, "How to use this program:\n");
      fprintf(stdout, "  %s seed1 seed2 iterations\n\n", argv[0]);
      fprintf(stdout, "  seed1, seed2 = seeds for the random numer generator\n");
      fprintf(stdout, "  iterations = number of random numers to be produced\n");

      return EXIT_SUCCESS;
      }
    else
      { 
        //================= SEED/ITERATIONS INPUT ERROR CHECK ================//
          char *endptr;
          errno = 0;
          
          unsigned long long seed1_ull = strtoull(argv[1], &endptr, 10);
            
            if (errno != 0 || *endptr != '\0') 
            {
                fprintf(stderr, "INVALID SEED1: '%s'\n", argv[1]);
                return EXIT_FAILURE;
            }
          errno = 0;
            unsigned long long seed2_ull = strtoull(argv[2], &endptr, 10);
            if (errno != 0 || *endptr != '\0') 
            {
                fprintf(stderr, "INVALID SEED2: '%s'\n", argv[2]);
                return EXIT_FAILURE;
            }
          errno = 0;
          long iters = strtol(argv[3], &endptr, 10);
            if (errno != 0 || *endptr != '\0' || iters <= 0) 
            {
                fprintf(stderr, "INVALID ITERATION VALUE: '%s' (IT MUST BE AN INTEGER> 0)\n", argv[3]);
                return EXIT_FAILURE;
            }

            /* types assign */
            seed1 = (unsigned long int) seed1_ull;
            seed2 = (unsigned long int) seed2_ull;
            iterations = (int) iters;
      }
      //================ END INPUT ERROR CHECK ================//

    myrand_init(seed1, seed2);                          //RANDOM GENERATION
    
    if(mtrx_alloc(&A, iterations) != EXIT_SUCCESS)      //MATRIX ALLOCATION
        return EXIT_FAILURE;
    printf("===============================================================================\n");
    
    for(i=0; i<iterations; i++)                         //PRINT THE RANDOM VALUES
       {
        printf("%.12g\n", A[i]=myrand());
       }
    printf("===============================================================================\n");
    printf("MEAN = %f\n", mean_funct(iterations, &A));
    printf("VAR = %f\n", var_funct(iterations, &A, mean_funct)); 
    
    free(A);          //FREE MEMORY
   
    return EXIT_SUCCESS;

   }
       
       
       




