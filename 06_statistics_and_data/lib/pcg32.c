/* PCG32 IMPLEMENTATION*/

#include "pcg32.h"
#include <stdint.h>
#include <math.h>

static pcg32_random_t pcg32_random_state;

static uint32_t pcg32_random_r(pcg32_random_t* rng)
{
    uint64_t oldstate = rng->state;
    rng->state = oldstate * 6364136223846793005ULL + (rng->inc | 1);
    uint32_t xorshifted = (uint32_t)(((oldstate >> 18u) ^ oldstate) >> 27u);
    uint32_t rot = (uint32_t)(oldstate >> 59u);
    return (xorshifted >> rot) | (xorshifted << ((-rot) & 31));
}

static void pcg32_srandom_r(pcg32_random_t* rng, uint64_t initstate, uint64_t initseq)
{
    rng->state = 0U;
    rng->inc = (initseq << 1u) | 1u;
    pcg32_random_r(rng);
    rng->state += initstate;
    pcg32_random_r(rng);
}

/* EXPORTED WRAPPER */
void myrand_init(unsigned long int initstate, unsigned long int initseq)
{
    pcg32_srandom_r(&pcg32_random_state, (uint64_t)initstate, (uint64_t)initseq);
}

double myrand(void)
{
    return (double)pcg32_random_r(&pcg32_random_state) / ((double)UINT32_MAX + 1.0);
}

/* SAVE/RESTORE STATE FUNCTIONS */
void myrand_get_state(uint64_t *state, uint64_t *inc)
{
    if (state) *state = pcg32_random_state.state;
    if (inc)   *inc   = pcg32_random_state.inc;
}
void myrand_set_state(uint64_t state, uint64_t inc)
{
    pcg32_random_state.state = state;
    pcg32_random_state.inc   = inc;
}

