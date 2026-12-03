#include <stdio.h>

int main(void) {
    double a, b;
    char op;

    printf("Enter expression (e.g., 10 + 5): ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+':
            printf("Result: %.2f\n", a + b);
            break;
        case '-':
            printf("Result: %.2f\n", a - b);
            break;
        case '*':
            printf("Result: %.2f\n", a * b);
            break;
        case '/':
            if (b == 0.0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("Result: %.2f\n", a / b);
            }
            break;
        default:
            printf("Error: Invalid operator '%c'.\n", op);
    }

    return 0;
}
