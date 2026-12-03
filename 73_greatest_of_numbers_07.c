/* Greatest Of Numbers */

#include <stdio.h>

int main()
{
    int n ; printf("ENTER A NUMBER 1 : "); scanf("%d",&n);
    int e ; printf("ENTER A NUMBER 2 : "); scanf("%d",&e);
    int d ; printf("ENTER A NUMBER 3 : "); scanf("%d",&d);
    if (n>e && n>d) printf("SO NUMBER 1 IS GREATER THAN NUMBER 2 AND NUMBER 3\n");
    else if (e>n && e>d) printf("SO NUMBER 2 IS GREATER THAN NUMBER 1 AND NUMBER 3\n");
    else if (d>e && d>n) printf("SO NUMBER 3 IS GREATER THAN NUMBER 2 AND NUMBER 1\n");
    else if (n==e && n==d) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
    else if (n==e && n==d) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
    else if (e==n && e==d) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
    else if (d==e && d==n) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
    return 0;
}




#include <stdio.h>

int result(int x , int y){
    return x+y;
}
