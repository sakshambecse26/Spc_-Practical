#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of students.\n");
        return 1;
    }

    struct Student students[n];
    int topIdx = 0;

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &students[i].rollNo);
        printf("Name (single word): ");
        scanf("%49s", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);

        if (students[i].marks > students[topIdx].marks) {
            topIdx = i;
        }
    }

    printf("\n--- Top Scoring Student ---\n");
    printf("Roll No : %d\n", students[topIdx].rollNo);
    printf("Name    : %s\n", students[topIdx].name);
    printf("Marks   : %.2f\n", students[topIdx].marks);

    return 0;
}
