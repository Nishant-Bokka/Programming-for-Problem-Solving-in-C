/* Q1(c) (Method 2 - Array Pointer Input): Computes sum and average using input array pointer */

#include <stdio.h>

void sum_n_avg_array(const double *numbers, int count, double *sump, double *avgp) {
    double accumulator = 0.0;

    for (int i = 0; i < count; i++) {
        accumulator += *(numbers + i);
    }

    *sump = accumulator;
    *avgp = (count > 0) ? (accumulator / count) : 0.0;
}

int main(void) {
    double values[3] = {0.0, 0.0, 0.0};
    double sum = 0.0;
    double avg = 0.0;

    printf("Enter 3 floating-point numbers: ");
    for (int i = 0; i < 3; i++) {
        if (scanf("%lf", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    sum_n_avg_array(values, 3, &sum, &avg);

    printf("Calculated Sum:     %.4f\n", sum);
    printf("Calculated Average: %.4f\n", avg);

    return 0;
}
