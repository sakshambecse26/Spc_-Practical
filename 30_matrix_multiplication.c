#include <stdio.h>

int main(void) {
    int m, p, n;

    printf("Enter dimensions M, P, N (for MxP and PxN matrices): ");
    scanf("%d %d %d", &m, &p, &n);

    if (m <= 0 || p <= 0 || n <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int A[m][p], B[p][n], C[m][n];

    printf("Enter elements of Matrix A (%dx%d):\n", m, p);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of Matrix B (%dx%d):\n", p, n);
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < p; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("\nResultant Matrix (A x B) (%dx%d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
