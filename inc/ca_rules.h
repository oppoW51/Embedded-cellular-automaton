#ifndef CA_RULES_H
#define CA_RULES_H

#include <stdint.h>

uint8_t game_of_life(uint8_t state, uint8_t m);
uint8_t CA_1D(uint8_t k, uint8_t rule);
uint8_t CA_2D(uint8_t state, uint8_t m, uint16_t born_m, uint16_t survive_m);

#endif
