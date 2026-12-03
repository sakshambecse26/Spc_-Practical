#include <stdio.h>

int main(void) {
    int m, n;

    printf("Enter rows (M) and columns (N): ");
    scanf("%d %d", &m, &n);

    if (m <= 0 || n <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int mat[m][n];
    printf("Enter elements of %dx%d matrix:\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\nRow Sums:\n");
    for (int i = 0; i < m; i++) {
        long long rowSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += mat[i][j];
        }
        printf("Row %d sum = %lld\n", i + 1, rowSum);
    }

    printf("\nColumn Sums:\n");
    for (int j = 0; j < n; j++) {
        long long colSum = 0;
        for (int i = 0; i < m; i++) {
            colSum += mat[i][j];
        }
        printf("Column %d sum = %lld\n", j + 1, colSum);
    }

    return 0;
}
