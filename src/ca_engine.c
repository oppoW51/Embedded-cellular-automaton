#include "ca_engine.h"
#include "ca_rules.h"
#include <stdint.h>
#include <string.h>

#define HIGH 64
#define LENGTH 128
#define WORDS (LENGTH / 32)

uint32_t field[HIGH][WORDS] = {0};
uint32_t next_field[HIGH][WORDS] = {0};

uint8_t get(uint32_t f[][WORDS], int y, int x) {
    return (f[y][x/32] >> (31 - (x % 32))) & 1;
}

static const int8_t dx[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
static const int8_t dy[8] = {-1, -1, -1, 0, 0, 1, 1, 1};

static const int8_t dx_CA_1D[3] = {1, 0, -1};

uint8_t mask(uint32_t f[][WORDS], int y, int x) {
    uint8_t m = 0;
    for (uint8_t k = 0; k < 8; ++k) {
        int nx = x + dx[k];
        int ny = y + dy[k];
        if (ny < 0 || ny >= HIGH || nx < 0 || nx >= LENGTH)
            continue;
        m |= (get(f, ny, nx) << k);
    }
    return m;
}

void set(uint32_t f[][WORDS], int y, int x, uint8_t state) {
    uint32_t bit = 1u << (31 - (x % 32));
    if (state == 0) {
        f[y][x/32] &= ~bit;
    }
    else {
        f[y][x/32] |= bit;
    }
}

uint8_t count(uint8_t m) {
    uint8_t c = 0;
    for (int i = 0; i < 8; ++i) {
        c += (m >> i) & 1;
    }
    return c;
}

void step(Rule rule) {
    for (int y = 0; y < HIGH; ++y) {
        for (int x = 0; x < LENGTH; ++x) {
            uint8_t m = mask(field, y, x);
            uint32_t state = get(field, y, x);
            set(next_field, y, x, rule(state, m));
        }
    }
    memcpy(field, next_field, sizeof field);
}

uint8_t mask_CA_1D(uint32_t f[][WORDS], int y, int x) {
    uint8_t m = 0;
    for (uint8_t k = 0; k < 3; ++k) {
        int nx = x + dx_CA_1D[k];
        if (nx < 0 || nx >= LENGTH)
            continue;
        m |= (get(f, y, nx) << k);
    }
    return m;
}

void generate_CA_1D(uint8_t rule_number) {
    for (int y = 0; y < HIGH - 1; ++y) {
        for (int x = 0; x < LENGTH; ++x) {
            uint8_t m = mask_CA_1D(field, y, x);
            set(field, y+1, x, CA_1D(m, rule_number));
        }
    }
}

void init_1D_field(uint32_t f[][WORDS]) {
    for (int y = 0; y < HIGH; ++y) {
        for (int w = 0; w < WORDS; ++w) {
            f[y][w] = 0;
        }
    }
    set(f, 0, LENGTH / 2, 1);
}
