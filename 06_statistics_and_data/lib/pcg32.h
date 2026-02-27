#ifndef PCG32_H
#define PCG32_H

#include <stdint.h>

/* EXPORTED TYPE STATE */
typedef struct { uint64_t state; uint64_t inc; } pcg32_random_t;

/* TWO SEED GENERATOR INITIALIZATION */
void myrand_init(unsigned long int initstate, unsigned long int initseq);

/* DOUBLE IN [0,1) */
double myrand(void);

/* CHECKPOINTING: GET/SET INTERNAL STATE*/
void myrand_get_state(uint64_t *state, uint64_t *inc);
void myrand_set_state(uint64_t state, uint64_t inc);

#endif /* PCG32_H */

