// simulator.c
#include "simulator.h"
#include <stdlib.h>
#include <time.h>

void run_simulation(struct RetirementAccount *account, int num_simulations, int num_time_frames, double *results) {
    int i, j;
    srand(SEED);
    for (i = 0; i < num_simulations; i++) {
        double total_value = 0.0;
        for (j = 0; j < num_time_frames; j++) {
            simulate_investment(&account->balance);
            total_value += account->balance;
            if ((j + 1) % REPORT_INTERVAL == 0) {
                results[i * num_time_frames + j] = total_value;
            }
        }
    }
}
