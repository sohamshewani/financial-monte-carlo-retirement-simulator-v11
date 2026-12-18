// config.c
#include "config.h"

void initialize_config() {
    // Initialize configuration parameters
    NUM_SIMULATIONS = 10000;
    SIMULATION_TIME_FRAMES = 30;
    REPORT_INTERVAL = 1000;
    MIN_INVESTMENT = 10000;
    MAX_INVESTMENT = 500000;
    MIN_INCOME = 30000;
    MAX_INCOME = 150000;
    INCOME_INCREASE_RATE = 1.01;
    INCOME_DECREASE_RATE = 0.99;
    INCOME_STABILITY = 0.05;
    INVESTMENT_VARIANCE = 0.05;
    INVESTMENT_COVARIANCE = 0.01;
    TOLERANCE = 0.0001;
    SEED = 42;
}
