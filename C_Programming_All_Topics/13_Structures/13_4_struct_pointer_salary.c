#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    double salary;
};

void updateSalary(struct Employee *emp, double percentIncrease) {
    emp->salary += emp->salary * (percentIncrease / 100.0);
}

int main(void) {
    struct Employee emp;
    double percent;

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Name (single word): ");
    scanf("%49s", emp.name);

    printf("Enter Current Salary: ");
    scanf("%lf", &emp.salary);

    printf("Enter Percentage Increase: ");
    scanf("%lf", &percent);

    updateSalary(&emp, percent);

    printf("\n--- Updated Employee Details ---\n");
    printf("ID         : %d\n", emp.id);
    printf("Name       : %s\n", emp.name);
    printf("New Salary : %.2f\n", emp.salary);

    return 0;
}
