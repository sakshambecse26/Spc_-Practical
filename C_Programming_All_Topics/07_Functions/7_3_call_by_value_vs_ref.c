#include <stdio.h>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue:     a = %d, b = %d\n", a, b);
}

void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference: a = %d, b = %d\n", *a, *b);
}

int main(void) {
    int x, y;

    printf("Enter two integers (x y): ");
    scanf("%d %d", &x, &y);

    printf("\nOriginal values:        x = %d, y = %d\n", x, y);

    swapByValue(x, y);
    printf("After swapByValue:      x = %d, y = %d (unchanged)\n", x, y);

    swapByReference(&x, &y);
    printf("After swapByReference:  x = %d, y = %d (swapped)\n", x, y);

    return 0;
}
