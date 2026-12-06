#include <stdio.h>

int main() {
    int n, temp, sum = 0;

    // Read the input number
    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    // Validate if the number is exactly 5 digits
    // Supports both positive and negative 5-digit numbers
    if ((n >= 10000 && n <= 99999) || (n <= -10000 && n >= -99999)) {
        // Use a temporary variable so the original 'n' is preserved if needed
        temp = n;
        if (temp < 0) {
            temp = -temp; // Make it positive for digit extraction
        }

        // Loop to extract and sum digits
        while (temp > 0) {
            sum += temp % 10; // Extract the last digit and add to sum
            temp /= 10;       // Remove the last digit
        }

        printf("%d\n", sum);
    } else {
        printf("Invalid input\n");
    }

    return 0;
}
