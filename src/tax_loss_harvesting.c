// tax_loss_harvesting.c
#include "tax_loss_harvesting.h"

void harvest_losses(struct Investment *investment) {
    // Implement tax-loss harvesting logic
    if (investment->value < MIN_INVESTMENT) {
        investment->value = MIN_INVESTMENT;
    }
}
