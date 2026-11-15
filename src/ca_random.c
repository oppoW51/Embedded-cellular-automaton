#include <stdint.h>
#include "ca_engine.h"


static uint32_t state = 921348;

void set_seed(uint32_t seed) {
    if (seed != 0) {
        state = seed;
    }
    else {
        state = 32948914;
    }
}

uint32_t xorshift(void) {
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

void generate_random_field(uint32_t f[][WORDS]) {
    for (int i = 0; i < HIGH; ++i) {
        for (int j = 0; j < WORDS; ++ j) {
            f[i][j] = xorshift() & xorshift();
        }
    }  
}
