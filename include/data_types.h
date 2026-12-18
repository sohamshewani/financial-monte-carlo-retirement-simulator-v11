// data_types.h
#ifndef DATA_TYPES_H
#define DATA_TYPES_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Define data structures for the simulator
struct Investment {
    double value;
    double variance;
    double covariance;
};

struct RetirementAccount {
    double balance;
    double income;
    int investment_period;
};

struct MonteCarloResult {
    double value;
    int period;
};

#endif // DATA_TYPES_H
