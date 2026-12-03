/* Wrong Input */

#include <stdio.h>

int main()
{
    int units ;
    int Totalbill;
    scanf("%d",&units);
    if (units>=0)
    {
        if (units <= 100)
        {
            Totalbill = units*2;
        }
        else if (units <= 200)
        {
            Totalbill = (units-100)*3+(100*2);
        }
        else{
                Totalbill = (units-200)*5+(200*3);
                printf("%d",Totalbill);
            }

    }
    else{
        printf("WRONG INPUT");
    }

    return 0;
}

#include <stdio.h>
