// simulator.h
#ifndef SIMULATOR_H
#define SIMULATOR_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "data_types.h"

// Function declarations for the simulator
void initialize_investment(struct Investment *investment);
void simulate_investment(struct Investment *investment);
void initialize_retirement_account(struct RetirementAccount *account);
void run_simulation(struct RetirementAccount *account, int num_simulations, int num_time_frames, double *results);

#endif // SIMULATOR_H
