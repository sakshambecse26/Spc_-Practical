/* Multiplication */

#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mul(int x, int y) {
    return x * y;
}

int div(int x, int y) {
    return x / y;
}

int main()
{
    char choice;
    int a, b;

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &choice);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (choice)
    {
        case '+': printf("The sum of two numbers is %d\n", add(a, b)); break;

        case '-':  printf("The difference of two numbers is %d\n", sub(a, b)); break;

        case '*': printf("The multiplication of two numbers is %d\n", mul(a, b)); break;

        case '/': if (b != 0) printf("The division of two numbers is %d\n", div(a, b)); else printf("Cannot divide by zero\n"); break;

        default: printf("Wrong operator\n");
    }

    return 0;
}





#include <stdio.h>
