/* Student Marks */

#include <stdio.h>

int main()
{
    int num1 , num2 , num3;
    scanf("%d %d %d",&num1 ,&num2 ,&num3 );
    (num1>num2) ?
    ((num1 > num3)?printf("NUM1 IS GREATER "):printf("Num 3 is greater ")):
    ((num2 > num3)?printf("NUM2 IS GREATER "):printf("Num 3 is greater "));
    return 0;
}

// Question 1: Student Academic Performance Calculator

// Easy

// Problem Statement

// A university wants to automate the calculation of students’ academic performance. Write a C program that accepts marks obtained in five subjects, each out of 100.

// The program must calculate the total marks, percentage, and average marks. It should also determine whether the student has passed all subjects, assuming the minimum passing marks in each subject are 40.

// Sample Input

// 78 85 69 92 76

// Sample Output

// Total Marks: 400
Percentage: 80.00
// Average Marks: 80.00
Result: Pass

// Question 2: Smart Electricity Bill Calculator

// Easy

// Problem Statement

// An electricity company wants to generate monthly bills automatically. Write a C program that accepts the previous and current electricity meter readings.

// Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.

// Display the total payable amount.

// Sample Input

// 1250
// 1500

// Sample Output

// Units Consumed: 250
// Energy Charges: 1625.00
// Maintenance Charges: 150.00
// Electricity Duty: 81.25
// Total Bill: 1856.25

#include <stdio.h>
