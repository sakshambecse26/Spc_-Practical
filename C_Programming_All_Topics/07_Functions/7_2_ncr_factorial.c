#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= (unsigned long long)i;
    }
    return fact;
}

unsigned long long nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main(void) {
    int n, r;

    printf("Enter n and r (0 <= r <= n <= 20): ");
    scanf("%d %d", &n, &r);

    if (n < 0 || r < 0 || r > n) {
        printf("Invalid input! Ensure 0 <= r <= n.\n");
        return 1;
    }

    printf("%dC%d = %llu\n", n, r, nCr(n, r));
    return 0;
}
