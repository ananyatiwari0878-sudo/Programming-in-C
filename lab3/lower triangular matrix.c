// Type Content here...


#include <stdio.h>

int main() {
    int m, n;
    int i, j;
    int isLowerTriangular = 1;

    // Prompt for rows and columns
    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    printf("Enter elements of matrix:\n");

    // Dynamic array storage based on user inputs
    int matrix[m][n];
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check if the matrix is square first
    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    // Validate elements strictly above the main diagonal (j > i)
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (j > i && matrix[i][j] != 0) {
                isLowerTriangular = 0; // Found a non-zero element above diagonal
                break;
            }
        }
        if (!isLowerTriangular) {
            break;
        }
    }

    // Print final evaluation result
    if (isLowerTriangular) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}
