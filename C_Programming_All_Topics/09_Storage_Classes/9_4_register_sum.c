#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    // 'register' hints the compiler to store 'i' in a CPU register.
    // Because it may not reside in RAM, taking its address (&i) is illegal in C.
    for (register int i = 1; i <= n; i++) {
        sum += i;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
