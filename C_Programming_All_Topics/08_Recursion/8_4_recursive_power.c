#include <stdio.h>

long long power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return (long long)base * power(base, exp - 1);
}

int main(void) {
    int a, b;

    printf("Enter base (a) and non-negative exponent (b): ");
    scanf("%d %d", &a, &b);

    if (b < 0) {
        printf("Exponent must be non-negative.\n");
    } else {
        printf("%d^%d = %lld\n", a, b, power(a, b));
    }

    return 0;
}
