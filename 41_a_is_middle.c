/* A Is Middle */

#include <stdio.h>

int main()
{
    int a = 9 , b = 5 , c = 89;

    ((a>b && a<c) || (a<b &&a>c)) ? printf("a is middle")
//     :((b>a && b<c) || (b<a && b>c)) ?printf("b is middle")
//     :printf("c is middle");
    return 0;
}

#include <stdio.h>
