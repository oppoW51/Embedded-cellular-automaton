#include "ca_engine.h"
#include "ca_random.h"
#include <assert.h>
#include <stdio.h>

#define COUNT_CELLS (LENGTH*HIGH)

uint32_t count32(uint32_t word) {
    uint32_t count = 0;
    while (word != 0) {
        uint32_t prev = word;
        --word;
        word &= prev;
        ++count;
    }
    return count;
}

uint32_t count_field(uint32_t f[][WORDS]){
    uint32_t count = 0;
    for (int y = 0; y < HIGH; ++y) {
        for (int x = 0; x < WORDS; ++x) {
            count += count32(f[y][x]);
        }
    }
    return count;
}


int main(void) {

    set_seed(34928983);
    generate_random_field(field);
    uint32_t count = count_field(field);
    assert(count > 1930 && count < 2166);
    
    set_seed(120423905);
    generate_random_field(field);
    count = count_field(field);
    assert(count > 1930 && count < 2166);

    set_seed(9253892);
    generate_random_field(field);
    count = count_field(field);
    assert(count > 1930 && count < 2166);
    /*
    printf("Count of '1': %u\n", count);
    printf("Count of '0': %u\n", COUNT_CELLS-count);
    printf("Procent of '1': %f\n", 100.0 * count/COUNT_CELLS);
    */
    printf("Test completed sucsessful\n");
}
