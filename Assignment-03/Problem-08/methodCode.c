#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n;
    double sum = 0.0, mean, varianceSum = 0.0, stdDeviation;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size\n");
        return 1;
    }
    double *data = (double *)malloc(n * sizeof(double));
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &data[i]);
        sum += data[i];
    }
    mean = sum / n;
    for (int i = 0; i < n; i++) {
        varianceSum += pow(data[i] - mean, 2);
    }
    stdDeviation = sqrt(varianceSum / n);
    printf("Mean: %.4f\n", mean);
    printf("Standard Deviation: %.4f\n", stdDeviation);
    free(data);
}