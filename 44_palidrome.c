/* Palidrome */

#include <stdio.h>

int main()
{
    int a = 44;

    int rev = (a%10)*10 + (a/10);
    printf("%d", rev);

    (rev=a)?printf("palidrome"):printf("not palidrome");
    return 0;
}









#include <stdio.h>
