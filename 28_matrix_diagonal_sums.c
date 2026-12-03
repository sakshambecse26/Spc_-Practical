#include <stdio.h>

int main(void) {
    int n;

    printf("Enter size N for NxN square matrix: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    int mat[n][n];
    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    long long mainDiagSum = 0, antiDiagSum = 0;
    for (int i = 0; i < n; i++) {
        mainDiagSum += mat[i][i];
        antiDiagSum += mat[i][n - 1 - i];
    }

    printf("Main diagonal sum      = %lld\n", mainDiagSum);
    printf("Secondary diagonal sum = %lld\n", antiDiagSum);

    return 0;
}
