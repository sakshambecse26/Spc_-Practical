#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two integers (a b): ");
    scanf("%d %d", &a, &b);

    // Method 1: Using + and -
    int x = a, y = b;
    x = x + y;
    y = x - y;
    x = x - y;
    printf("After swap (+/-): a = %d, b = %d\n", x, y);

    // Method 2: Using bitwise XOR (^)
    int p = a, q = b;
    if (p != q) {
        p = p ^ q;
        q = p ^ q;
        p = p ^ q;
    }
    printf("After swap (XOR): a = %d, b = %d\n", p, q);

    return 0;
}
