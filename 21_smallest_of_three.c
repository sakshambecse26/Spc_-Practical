/* Smallest Of Three */

#include <stdio.h>

int main()
{
    int a = 45 , b = 222 , c = 300 ;

    (a<b)?
        ((a<c) ? printf("A IS SMALLEST") : printf("C IS SMALLEST")):
        printf("B IS SMALLEST");

    return 0;
}

#include <stdio.h>
