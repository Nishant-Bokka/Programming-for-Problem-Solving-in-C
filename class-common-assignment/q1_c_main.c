/* Q1(c) (Method 1 - Scalar Double Parameters): Computes sum and average using pointer outputs */

#include <stdio.h>

void sum_n_avg(double n1, double n2, double n3, double *sump, double *avgp) {
    *sump = n1 + n2 + n3;
    *avgp = *sump / 3.0;
}

int main(void) {
    double num1 = 0.0;
    double num2 = 0.0;
    double num3 = 0.0;
    double sum = 0.0;
    double avg = 0.0;

    printf("Enter three real numbers: ");
    if (scanf("%lf %lf %lf", &num1, &num2, &num3) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    sum_n_avg(num1, num2, num3, &sum, &avg);

    printf("Sum:     %.4f\n", sum);
    printf("Average: %.4f\n", avg);

    return 0;
}
