/* Prime Number */

#include <stdio.h>

int main()
{
    int Num = 11;
    for (int  i = 2; i < Num; i++)
    {
        if (Num%i==0)
        {
            printf("%d","THIS IS A PRIME NUMBER");
            break;
        }
        else {
         printf("this number is not prime");

        }
        
    }
    
    return 0;
}





#include <stdio.h>
#include <math.h>
