/* Leap Year */

#include <stdio.h>

int main()
{
    int Year;

    printf("ENTER THE YEAR: ");
    scanf("%d", &Year);

    if ((Year % 400 == 0) || (Year % 4 == 0 && Year % 100 != 0))
    {
        printf("YES, IT IS A LEAP YEAR");
    }
    else
    {
        printf("NO, IT IS NOT A LEAP YEAR");
    }

    return 0;
}



#include <stdio.h>
