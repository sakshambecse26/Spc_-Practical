/* Average Calculation */

#include <stdio.h>

void main()
{
    float subject1 , subject2 , subject3 , subject4 , subject5;
    
    printf("ENTER THE MARKS OF SUBJECT 1 %f\n" ) ;
    scanf("%f",&subject1);

    printf("ENTER THE MARKS OF SUBJECT 2 %f\n"  ) ;
    scanf("%f",&subject2);

    printf("ENTER THE MARKS OF SUBJECT 3 %f\n" ) ;
    scanf("%f",&subject3);

    printf("ENTER THE MARKS OF SUBJECT 4 %f\n" ) ;
    scanf("%f",&subject4);

    printf("ENTER THE MARKS OF SUBJECT 5 %f\n" ) ;
    scanf("%f",&subject5);

    float AverageMarks = subject1+subject2+subject3+subject4+subject5/5.0;

    printf("THE AVERAGE PERCENTAGE OF A STUDENT IS %.2f", AverageMarks);
}



#include <stdio.h>
