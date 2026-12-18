// report_generator.h
#ifndef REPORT_GENERATOR_H
#define REPORT_GENERATOR_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "data_types.h"

// Function declarations for report generation
void generate_report(const char *filename, const double *results, int num_results);

#endif // REPORT_GENERATOR_H
