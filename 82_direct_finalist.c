/* Direct Finalist */

#include <stdio.h>

int main()
{
    int time , Aq , Pent;
    printf("ENTER THE TIME TAKEN BY THE STUDENT\n");
    scanf("%d",&time);
    printf("ENTER THE ATTEMPTED QUESTIONS BY STUDENT\n");
    scanf("%d",&Aq);
    printf("ENTER THE PENALITIES\n");
    scanf("%d",&Pent);

   if (Aq == 5)
   {
     if (time >= 90 && Pent == 0)
    {
        printf("DIRECT FINALIST");
    }
    else if (time<= 120 && Pent <= 2)
    {
        printf("QUALIFIED");
    }
   }
   else if (Aq == 4)
   {
    if (time<= 120 && Pent <= 2)
    {
        printf("QUALIFIED");
    }
    else if (time >= 120 && Pent >= 2)
    {
        printf("WAITING");
    }
    else if (Aq ==3)
    {
        
    }
// //    }   
    return 0;
}


#include <stdio.h>
