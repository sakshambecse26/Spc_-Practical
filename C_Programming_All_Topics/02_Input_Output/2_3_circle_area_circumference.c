#include <stdio.h>

#define PI 3.141592653589793

int main(void) {
    double radius, area, circumference;

    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);

    area = PI * radius * radius;
    circumference = 2.0 * PI * radius;

    printf("Area          : %.2f\n", area);
    printf("Circumference : %.2f\n", circumference);

    return 0;
}
