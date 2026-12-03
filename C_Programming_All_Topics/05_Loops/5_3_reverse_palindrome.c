#include <stdio.h>

int main(void) {
    int num, original, reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;
    int temp = (num < 0) ? -num : num;

    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }

    if (num < 0) {
        reversed = -reversed;
    }

    printf("Reversed number: %d\n", reversed);

    if (original >= 0 && original == reversed) {
        printf("%d is a Palindrome.\n", original);
    } else {
        printf("%d is not a Palindrome.\n", original);
    }

    return 0;
}
