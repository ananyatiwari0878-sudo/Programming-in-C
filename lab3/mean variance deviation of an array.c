#include <stdio.h>
#include <math.h>

int main() {
    float arr[100], sum = 0.0, mean, varianceSum = 0.0, variance, deviation;
    int N, i;

    // Matches the required exact prompt text
    printf("Enter the number of values: ");
    if (scanf("%d", &N) != 1 || N <= 0 || N > 100) {
        return 1;
    }

    printf("Enter values : ");
    for(i = 0; i < N; i++) {
        scanf("%f", &arr[i]);
        sum = sum + arr[i];
    }

    // Step 2: Calculate Mean
    mean = sum / N;

    // Step 3: Calculate Variance
    for(i = 0; i < N; i++) {
        varianceSum = varianceSum + (arr[i] - mean) * (arr[i] - mean);
    }
    variance = varianceSum / N;

    // Step 4: Calculate Standard Deviation
    deviation = sqrt(variance);

    // Matches exact platform output formatting down to the spaces
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}
