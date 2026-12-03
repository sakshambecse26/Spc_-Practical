/* D D */

#include <stdio.h>

int main()
{
    int Bal_amt , WithDrawl;
    int NewAmt = 0;
    scanf("%d %d",&Bal_amt , &WithDrawl);
    if (Bal_amt>=0)
    {
        if (Bal_amt >= WithDrawl)
        {
            NewAmt = Bal_amt-WithDrawl;
            printf("%d",NewAmt);
        }

    }
    else{
        printf("NOT VALID BALANCE");
    }

    return 0;
}

#include <stdio.h>
