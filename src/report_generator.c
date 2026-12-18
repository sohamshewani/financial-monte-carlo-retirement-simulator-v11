// report_generator.c
#include "report_generator.h"
#include <stdio.h>

void generate_report(const char *filename, const double *results, int num_results) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        perror("Failed to open file");
        return;
    }
    for (int i = 0; i < num_results; i++) {
        fprintf(file, "%lf\n", results[i]);
    }
    fclose(file);
}
