/* Myheaderr H */

#include <stdio.h>


int factorial(int n){
    if (n==0 || n==1)
    {
        return 1;
    }
    
    return n * factorial(n-1);
};

int main()
{
    int num ;
    printf("ENTER THE NUMBER\n");
    scanf("%d" , &num);
    
    int res = factorial(num);
    printf("%d", res);
    return 0;
}


 





#include <stdio.h>
# include "myheaderr.h"
