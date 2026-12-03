/* Enter Your Percentage From 0 100 */

#include <stdio.h>

int main()
{
    int Att;
    printf("ENTER YOUR PERCENTAGE FROM 0-100");
    scanf("%d",&Att);
    printf("ENTER 0 FOR NO MEDICAL CERTIFICATE AND 1 FOR MEDICAL CERTIFICATE");
    int Medical = 0;
    scanf("%d",&Medical);
    
    if (Att>=0 && Att<=100)
    {
        if (Att>=75)
    {
        printf("THE STUDENT IS ELIGIBLE FOR EXAMS");
    }
    else if (Att < 75 && Medical == 0)
    {
        printf("THE STUDENT IS NOT ELIGIBLE FOR EXAMS ");
        
    }
    else if (Att >= 60 && Medical == 1)
    {
        printf("THE STUDENT IS ELIGI FOR EXAMS ");
        
    }
    else if (Att < 60 && Medical == 1)
    {
        printf("THE STUDENT IS NOT ELIGIBLE FOR EXAMS");
        
    }
    }


    else{
        printf("WRONG PERCENTAGE");
    }
    
    return 0;
}




#include <stdio.h>
