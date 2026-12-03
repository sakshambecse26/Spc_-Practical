/* Exampractice Program 13 */

#include <stdio.h>

int main()
{
    int units , bill = 0 ;
    scanf("%d" , &units);

    if (units >=0 && units <= 100)
    {
        bill = units*2;
    }
    else if (units>=101 && units<= 200)
    {
        bill = (100)*2 +(units-100)*3;
    }
    else if (units>=201 && units<=300)
    {
        bill = (100*2) + (100*3) + (units-200)*5;
    }
    else if (units>300)
    {
        bill = (100*2) + (100*3) + (100)*5 + (units-300)*7;
    }
    printf("%d" , bill);
    return 0;
}

//  Take day, month and year as input and check whether the date is valid, including leap-year handling for
// February.

#include <stdio.h>
