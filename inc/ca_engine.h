#ifndef CA_ENGINE_H
#define CA_ENGINE_H

#include <stdint.h>
#define LENGTH 128
#define WORDS (LENGTH / 32)

uint8_t get(uint32_t f[][WORDS], int y, int x);
uint8_t mask(uint32_t field[][WORDS], int y, int x);


#endif
