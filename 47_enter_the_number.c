/* Enter The Number */

#include <stdio.h>

int main()
{
    int n ;
    printf("ENTER THE NUMBER");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
           if ((i+j)%2==0)
           {
            printf("1 ");
           }
           else if((i+j)%2 !=0){
            printf("0 ");
           }
           
        }
        printf("\n");
    }
    
    return 0;
}




#include <stdio.h>
