/* Wrong Marks */

#include <stdio.h>

int main()
{
    int marks = 80;

    (marks<60)?
    printf("F") :
    ((marks>60 && marks<= 69) ? printf("D") :
    (marks>= 70 && marks <= 79) ? printf("C") :
    (marks>= 80 && marks<=89)?printf("B") :
    (marks>= 90 && marks<=100)? printf("A") : printf("WRONG MARKS")
);

    return 0;
}

#include <stdio.h>
