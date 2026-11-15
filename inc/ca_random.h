#ifndef CA_RANDOM_H
#define CA_RANDOM_H

#include <stdint.h>
#include "ca_engine.h"

void set_seed(uint32_t seed);
uint32_t xorshift(void);
void generate_random_field(uint32_t f[][WORDS]);

#endif
