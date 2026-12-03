/* Factorial */

#include <stdio.h>

int main()
{
    int num = 6;
    int bag = 1;
    for (int  i = 1; i <= num; i++)
    {
        bag = bag * i;
    }
    printf("THE FAC OF ENTERED NUMBER IS : %d\n" , bag);
    
    
    return 0; 
}





#include <stdio.h>


int factorial(int n){
    if (n==0 || n==1)
    {
        return 1;
    }
    
    return n * factorial(n-1);
};
