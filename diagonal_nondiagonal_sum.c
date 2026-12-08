#include <stdio.h>

int main() {
    int n, i, j, mat[10][10];
    int primarySum = 0, secondarySum = 0, nonDiagSum = 0;

    printf("Enter the size of the square matrix (N): ");
    scanf("%d", &n);

    printf("Enter %d x %d matrix elements:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j) {
                primarySum += mat[i][j];
            }
            if (i + j == n - 1) {
                secondarySum += mat[i][j];
            }
            if (i != j && i + j != n - 1) {
                nonDiagSum += mat[i][j];
            }
        }
    }

    printf("Sum of primary diagonal elements: %d\n", primarySum);
    printf("Sum of secondary diagonal elements: %d\n", secondarySum);
    printf("Sum of non-diagonal elements: %d\n", nonDiagSum);

    return 0;
}
