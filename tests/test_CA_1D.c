#include"ca_rules.h"
#include<stdio.h>
#include<assert.h>

int main(void) {
    uint8_t rule30 = 30;
    uint8_t rule90 = 90;

    uint8_t arr_rule30[8] = {0, 1, 1, 1, 1, 0, 0, 0};
    uint8_t arr_rule90[8] = {0, 1, 0, 1, 1, 0, 1, 0};
    //printf("rule1 = 30, 0 <= k <= 7\n");
    for(uint8_t i = 0; i < 8; ++i) {
        assert(CA_1D(i, rule30) == arr_rule30[i]);
        //printf("k = %u, result: %u\n",i , CA_1D(i, rule30));
    }
    //printf("rule2 = 90, 0 <= k <= 7\n");
    for(uint8_t i = 0; i < 8; ++i) {
        assert(CA_1D(i, rule90) == arr_rule90[i]);
        //printf("k = %u, result: %u\n",i , CA_1D(i, rule90));
    }
    printf("Test completed sucsessful\n");

    return 0;
}
