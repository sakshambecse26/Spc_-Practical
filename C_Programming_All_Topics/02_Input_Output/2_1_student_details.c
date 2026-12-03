#include <stdio.h>

int main(void) {
    int roll;
    char name[50];
    float cgpa;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter name (single word): ");
    scanf("%49s", name);

    printf("Enter CGPA: ");
    scanf("%f", &cgpa);

    printf("\n--- Student Details ---\n");
    printf("Roll No : %d\n", roll);
    printf("Name    : %s\n", name);
    printf("CGPA    : %.2f\n", cgpa);

    return 0;
}
