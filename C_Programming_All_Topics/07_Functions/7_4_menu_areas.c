#include <stdio.h>

#define PI 3.141592653589793

double areaCircle(double radius) {
    return PI * radius * radius;
}

double areaRectangle(double length, double width) {
    return length * width;
}

double areaTriangle(double base, double height) {
    return 0.5 * base * height;
}

int main(void) {
    int choice;
    double a, b;

    do {
        printf("\n--- Area Calculator ---\n");
        printf("1. Circle\n");
        printf("2. Rectangle\n");
        printf("3. Triangle\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter radius: ");
                scanf("%lf", &a);
                printf("Area of Circle = %.2f\n", areaCircle(a));
                break;
            case 2:
                printf("Enter length and width: ");
                scanf("%lf %lf", &a, &b);
                printf("Area of Rectangle = %.2f\n", areaRectangle(a, b));
                break;
            case 3:
                printf("Enter base and height: ");
                scanf("%lf %lf", &a, &b);
                printf("Area of Triangle = %.2f\n", areaTriangle(a, b));
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
