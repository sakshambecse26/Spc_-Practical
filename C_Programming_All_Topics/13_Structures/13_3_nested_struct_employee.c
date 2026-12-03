#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    int id;
    char name[50];
    double salary;
    struct Date joiningDate;
};

int main(void) {
    struct Employee emp;

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Name (single word): ");
    scanf("%49s", emp.name);

    printf("Enter Salary: ");
    scanf("%lf", &emp.salary);

    printf("Enter Joining Date (DD MM YYYY): ");
    scanf("%d %d %d", &emp.joiningDate.day, &emp.joiningDate.month, &emp.joiningDate.year);

    printf("\n--- Employee Record ---\n");
    printf("ID           : %d\n", emp.id);
    printf("Name         : %s\n", emp.name);
    printf("Salary       : %.2f\n", emp.salary);
    printf("Joining Date : %02d/%02d/%04d\n",
           emp.joiningDate.day, emp.joiningDate.month, emp.joiningDate.year);

    return 0;
}
