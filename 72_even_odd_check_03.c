/* Even Odd Check */

#include <stdio.h>

int main()
{
    int n ; printf("ENTER A NUMBER : "); scanf("%d",&n);
    if (n>0) if (n%2 == 0)printf("THE NUMBER IS POSITIVE AND EVEN NUMBER\n"); else printf("THE NUMBER IS POSITIVE AND ODD NUMBER\n"); else if (n<0) if (n%2 == 0) printf("THE NUMBER IS NEGATIVE AND EVEN NUMBER\n"); else printf("THE NUMBER IS NEGATIVE AND ODD NUMBER\n"); else printf("THE NUMBER IS 0 \n");
    return 0;
}



#include <stdio.h>
