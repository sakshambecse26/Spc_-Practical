#include <stdio.h>

int main(void) {
    double a, b, c;

    printf("Enter the three sides of a triangle: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        if (a == b && b == c) {
            printf("Valid Triangle: Equilateral\n");
        } else if (a == b || b == c || a == c) {
            printf("Valid Triangle: Isosceles\n");
        } else {
            printf("Valid Triangle: Scalene\n");
        }
    } else {
        printf("Not a valid triangle.\n");
    }

    return 0;
}
