#include <stdio.h>

int main(void) {
    int num, d1, d2, d3, sum;

    printf("Enter a 3-digit integer: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    d1 = num / 100;
    d2 = (num / 10) % 10;
    d3 = num % 10;
    sum = d1 + d2 + d3;

    printf("Sum of digits: %d\n", sum);
    return 0;
}
