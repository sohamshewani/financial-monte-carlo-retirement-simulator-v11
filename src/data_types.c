// data_types.c
#include "data_types.h"
#include <stdlib.h>

void initialize_investment(struct Investment *investment) {
    investment->value = MIN_INVESTMENT;
    investment->variance = INVESTMENT_VARIANCE;
    investment->covariance = INVESTMENT_COVARIANCE;
}

void initialize_retirement_account(struct RetirementAccount *account) {
    account->balance = 0.0;
    account->income = MIN_INCOME;
    account->investment_period = 0;
}

void simulate_investment(struct Investment *investment) {
    // Simulate investment
    investment->value *= 1 + investment->variance + investment->covariance;
}
