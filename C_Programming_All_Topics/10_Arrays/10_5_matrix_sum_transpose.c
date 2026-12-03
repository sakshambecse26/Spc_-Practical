#include <stdio.h>

int main(void) {
    int m, n;

    printf("Enter rows (M) and columns (N): ");
    scanf("%d %d", &m, &n);

    if (m <= 0 || n <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int A[m][n], B[m][n], sum[m][n];

    printf("Enter elements of Matrix A (%dx%d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of Matrix B (%dx%d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
            sum[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nSum Matrix (A + B):\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of Sum Matrix:\n");
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < m; i++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
