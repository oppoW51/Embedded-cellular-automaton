#include "ca_rules.h"
#include "ca_engine.h"
#include <stdint.h>


uint8_t game_of_life(uint8_t state, uint8_t m) {
    uint8_t new_state = 0;
    if ((state > 0 && (count(m) == 2 || count(m) == 3))
            || (state == 0 && count(m) == 3))
        new_state = 1;
    return new_state;
}
