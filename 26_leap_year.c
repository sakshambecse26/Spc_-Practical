/* Leap Year */

#include <stdio.h>

int main()
{
    int date , month , year;
    scanf("%d %d %d", &date , &month , &year);

    if ((year%100 != 0 && year %4 ==0) || year%400 == 0 )
    {
//         // printf("LEAP YEAR");

        if (month%2 == 0)
        {
            if (date<=31)
            {
                printf("%d %d %d" , date , month , year);
            }
            else if (month == 2)
            {
                if (date <= 29)
                {
                    printf("%d %d %d" , date , month , year);
                }
                else
                {
                    printf("WRONG INPUT");
                }
            }
            else
            {
                printf("WRONG INPUT");
            }
        }
        else{
            if (date<=30){
                printf("%d %d %d" , date , month , year);
            }
            else{
                printf("WRONG INPUT");

            }
        }

    }
    else {
        if (date<=30)
        {
            printf("%d %d %d" , date , month , year);

        }
        else{
                printf("WRONG INPUT");

            }

    }

    return 0;
}

// type conversion

#include <stdio.h>
