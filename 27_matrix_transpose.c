#include <stdio.h>

int main(void) {
    int m, n;

    printf("Enter rows (M) and columns (N): ");
    scanf("%d %d", &m, &n);

    if (m <= 0 || n <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int mat[m][n], trans[n][m];
    printf("Enter elements of %dx%d matrix:\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
            trans[j][i] = mat[i][j];
        }
    }

    printf("\nTranspose (%dx%d):\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d\t", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
