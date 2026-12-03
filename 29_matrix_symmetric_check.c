#include <stdio.h>

int main(void) {
    int n, isSymmetric = 1;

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

    for (int i = 0; i < n && isSymmetric; i++) {
        for (int j = i + 1; j < n; j++) {
            if (mat[i][j] != mat[j][i]) {
                isSymmetric = 0;
                break;
            }
        }
    }

    if (isSymmetric) {
        printf("The matrix is symmetric.\n");
    } else {
        printf("The matrix is NOT symmetric.\n");
    }

    return 0;
}
