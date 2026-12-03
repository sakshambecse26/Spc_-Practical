#include <stdio.h>

struct Complex {
    double real;
    double imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

int main(void) {
    struct Complex a, b, sum;

    printf("Enter first complex number (real imag): ");
    scanf("%lf %lf", &a.real, &a.imag);

    printf("Enter second complex number (real imag): ");
    scanf("%lf %lf", &b.real, &b.imag);

    sum = addComplex(a, b);

    if (sum.imag >= 0) {
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}
