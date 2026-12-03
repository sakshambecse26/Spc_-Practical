#include <stdio.h>

int main(void) {
    double m1, m2, m3, m4, m5, percentage;
    char grade;

    printf("Enter marks for 5 subjects (out of 100 each): ");
    scanf("%lf %lf %lf %lf %lf", &m1, &m2, &m3, &m4, &m5);

    percentage = (m1 + m2 + m3 + m4 + m5) / 5.0;

    if (percentage >= 90.0) {
        grade = 'A';
    } else if (percentage >= 80.0) {
        grade = 'B';
    } else if (percentage >= 70.0) {
        grade = 'C';
    } else if (percentage >= 60.0) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade     : %c\n", grade);

    return 0;
}
