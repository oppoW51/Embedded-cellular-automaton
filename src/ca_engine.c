#include "ca_engine.h"
#include <stdint.h>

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
