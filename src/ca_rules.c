#include "ca_rules.h"
#include "ca_engine.h"
#include <stdint.h>


uint8_t game_of_life(uint8_t state, uint8_t m) {
    uint8_t new_state = 0;
    uint8_t k = count(m);
    if ((state && (k == 2 || k == 3)) || (state == 0 && k == 3))
        new_state = 1;
    return new_state;
}

uint8_t CA_2D(uint8_t state, uint8_t m, uint16_t born_m, uint16_t survive_m) {
    uint8_t new_state = 0;
    uint8_t k = count(m);
    if ((state && ((survive_m >> k) & 1u)) || (!state && (born_m >> k) & 1u))
        new_state = 1;
    return new_state;
}

uint8_t CA_1D(uint8_t k, uint8_t rule) {
    return ((rule >> k) & 1u);
}
