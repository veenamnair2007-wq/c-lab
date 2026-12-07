#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    double sum = 0.0, mean, variance = 0.0, deviation;

    printf("Enter the number of values: ");
    scanf("%d", &n);

    if (n <= 0)
        return 0;

    double values[n];

    printf("Enter values : ");

    for (i = 0; i < n; i++) {
        scanf("%lf", &values[i]);
        sum += values[i];
    }

    mean = sum / n;

    for (i = 0; i < n; i++) {
        variance += (values[i] - mean) * (values[i] - mean);
    }

    variance /= n;
    deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}

