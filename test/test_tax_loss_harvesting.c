test/test_tax_loss_harvesting.c
#include "tax_loss_harvesting.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int main() {
    struct Investment investment;
    initialize_investment(&investment);
    harvest_losses(&investment);
    assert(investment.value >= MIN_INVESTMENT);
    return 0;
}
