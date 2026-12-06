#include <stdio.h>
#include <math.h>

int main() {
    int n;

    // Prompt the user to enter the number of values
    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    // Declare an array to store the numbers
    double values[n];

    // Prompt the user to enter the values separated by spaces
    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%lf", &values[i]);
    }

    // Step 1: Calculate Mean (Total Sum / n)
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += values[i];
    }
    double mean = sum / n;

    // Step 2: Calculate Variance (Sum of squared differences / n)
    double sum_squared_diff = 0.0;
    for (int i = 0; i < n; i++) {
        sum_squared_diff += pow(values[i] - mean, 2);
    }
    double variance = sum_squared_diff / n;

    // Step 3: Calculate Standard Deviation (Square root of variance)
    double deviation = sqrt(variance);

    // Display the results formatted to two decimal places
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}

