#ifndef CA_ENGINE_H
#define CA_ENGINE_H

#include <stdint.h>
#define HIGH 64
#define LENGTH 128
#define WORDS (LENGTH / 32)

extern uint32_t field[HIGH][WORDS];

typedef uint8_t (*Rule)(uint8_t state, uint8_t m);

uint8_t get(uint32_t f[][WORDS], int y, int x);
uint8_t mask(uint32_t field[][WORDS], int y, int x);
void set(uint32_t f[][WORDS], int y, int x, uint8_t state);
uint8_t count(uint8_t m);
void step(Rule rule);
uint8_t mask_CA_1D(uint32_t f[][WORDS], int y, int x);
void generate_CA_1D(uint8_t rule_number);
void init_1D_field(uint32_t f[][WORDS]);


#endif
