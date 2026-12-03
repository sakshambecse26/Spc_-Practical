/* Reverse Number */

#include <stdio.h>

int main()
{
    int num = 532;
    int bag = 0;

    int reverse = ((num%100)%10)*100+((num%100)/10)*10+(num/100);

    printf("%d",reverse);

    return 0;
}

#include <stdio.h>
