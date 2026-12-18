// main.c
#include <stdio.h>
#include "simulator.h"
#include "tax_loss_harvesting.h"
#include "report_generator.h"
#include <stdlib.h>
#include <time.h>

int main() {
    struct RetirementAccount account;
    initialize_retirement_account(&account);
    initialize_config();

    double *results = (double *)malloc(NUM_SIMULATIONS * SIMULATION_TIME_FRAMES * sizeof(double));
    if (results == NULL) {
        perror("Failed to allocate memory");
        return 1;
    }
    run_simulation(&account, NUM_SIMULATIONS, SIMULATION_TIME_FRAMES, results);

    // Implement tax-loss harvesting
    for (int i = 0; i < NUM_SIMULATIONS; i++) {
        harvest_losses(&account);
    }

    // Generate report
    generate_report("report.txt", results, NUM_SIMULATIONS * SIMULATION_TIME_FRAMES);
    free(results);

    return 0;
}
