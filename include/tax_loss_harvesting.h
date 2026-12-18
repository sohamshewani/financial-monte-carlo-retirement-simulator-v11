// tax_loss_harvesting.h
#ifndef TAX_LOSS_HARVESTING_H
#define TAX_LOSS_HARVESTING_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "data_types.h"

// Function declarations for tax-loss harvesting
void harvest_losses(struct Investment *investment);

#endif // TAX_LOSS_HARVESTING_H
