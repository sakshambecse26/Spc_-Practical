/* Enter A Number To Find Factorial */

#include <stdio.h>

int main()
{
    int n ;
    printf("ENTER A NUMBER TO FIND FACTORIAL");
    scanf("%d",&n);

    if (n<0)
    {
        goto error;
    }

    int fact = 1;
    for (int i = 0; i <= n; i++)
    {
        fact = fact*i;
    }
    error:
    printf("INVALID INPUT");

    printf("THE FACTORIAL OF A NUMBER IS %d" , fact);
    
    
    return 0;
}




#include <stdio.h>
