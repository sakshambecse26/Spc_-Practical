/* Voter Eligibility */

#include <stdio.h>
    #include<stdbool.h>
    int main()
    {
        int age;
        bool VoterCard;
        printf("ENTER YOUR AGE %d\n");
        scanf("%d",&age);
        
        printf("YOU OWN VOTER_ID_CARD ? %s\n");
        scanf("%s",&VoterCard);

        
        if (age>=18)
        {
            if (VoterCard = 1)
            {
                printf("YOU CAN GIVE VOTE AS YOU ARE ABOVE 18\n");
                
            }
            else{
                printf("YOU CANNOT GIVE VOTE AS YOU ARE NOT ABOVE 18\n");

            }
        }
        else if (age<0)
        {
            printf("FALSE AGE\n");
            
        }
        else{
            printf("YOU ARE NOT ELIGIBLE\n");
            
        }
        
        

        return 0;
    }





#include <stdio.h>
