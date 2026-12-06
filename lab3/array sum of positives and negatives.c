#include <stdio.h>

int main() {
    int N;
    int element;
    int positiveSum = 0;
    int negativeSum = 0;
    int i;

    // Read the number of elements
    if (scanf("%d", &N) != 1) {
        return 0;
    }

    // Process each space-separated integer sequentially
    for (i = 0; i < N; i++) {
        if (scanf("%d", &element) == 1) {
            if (element > 0) {
                positiveSum += element;
            } else if (element < 0) {
                negativeSum += element;
            }
            // Elements equal to 0 do not alter either sum
        }
    }

    // Print the final calculations matching the precise test layout
    printf("%d\n", positiveSum);
    printf("%d\n", negativeSum);

    return 0;
}
