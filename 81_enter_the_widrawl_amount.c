/* Enter The Widrawl Amount */

#include <stdio.h>

int main()
{
    int amount , widAmt , Pin_Valid;
    printf("ENTER THE BANK ACCOUNT AMOUNT \n");
    scanf("%d" , &amount);
    printf("ENTER THE WIDRAWL AMOUNT");
    scanf("%d",&widAmt);
    printf("ENTER THE FLAG PIN VALUE");
    scanf("%d",&Pin_Valid);

    int new_amount = 0;

    if (Pin_Valid == 1)
    {
        new_amount =  amount-widAmt;
        printf("SO YOUR WIDRAWL AMOUNT IS %d \n",widAmt);
        printf("SO YOUR NEW BALANCE AMOUNT IS %d",new_amount);
    }
    else{
        printf("ENTER THE PASSWORD AGAIN");
    }
    
    
    return 0;
}







#include <stdio.h>
