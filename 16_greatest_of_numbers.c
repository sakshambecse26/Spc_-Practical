/* Greatest Of Numbers */

#include <stdio.h>

int main()
{
    int a , b , c;
    scanf("%d %d %d", &a , &b ,&c);

    (a>b)?
    ((a>c)? printf("A IS GREATER\n") : printf("C IS GREATER\n")):
    ((b>c) ? printf("B IS GREATER \n") : printf("C IS GREATER"));

    return 0;
}

#include <stdio.h>
