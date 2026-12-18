test/test_report_generator.c
#include "report_generator.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>

int main() {
    double results[] = {10.0, 11.0, 12.0};
    generate_report("test_report.txt", results, 3);
    FILE *file = fopen("test_report.txt", "r");
    char buffer[50];
    fgets(buffer, 50, file);
    assert(strcmp(buffer, "10.000000\n") == 0);
    fclose(file);
    remove("test_report.txt");
    return 0;
}
