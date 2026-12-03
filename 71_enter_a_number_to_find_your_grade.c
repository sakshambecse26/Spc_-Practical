/* Enter A Number To Find Your Grade */

#include <stdio.h>

int main()
{
    int n ;
    printf("ENTER A NUMBER TO FIND YOUR GRADE");
    scanf("%d",&n);

    if (n>=0 && n<= 100)
    {
        if (n>=90 && n==100)
    {
        printf("GRADE A \n");
        
    }
    else if (n>=70 && n<= 89)
    {
        printf("GRADE B \n");
        
    }
    else if (n>=50 && n<= 69)
    {
        printf("GRADE C \n");
        
    }
    else if (n>=30 && n<=49)
    {
        printf("GRADE D \n");
        
    }
    else if (n<=29)
    {
        printf("GRADE F \n");
        
    }
    
    }
    else{
        printf("WRONG NUMBERS ENTERED : %d", n);
    }
    return 0;
}



#include <stdio.h>
