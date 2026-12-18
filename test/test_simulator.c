test/test_simulator.c
#include "simulator.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int main() {
    struct Investment investment;
    initialize_investment(&investment);
    simulate_investment(&investment);
    assert(investment.value > MIN_INVESTMENT);
    return 0;
}
