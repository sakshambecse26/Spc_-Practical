/* Enter The Number */

#include <stdio.h>

int result(int x , int y){
    return x+y;
}
int main()
{
    int a , b;
    printf("ENTER THE NUMBER");
    scanf("%d %d", &a , &b);
    printf("THE SUM OF TWO NUMBERS IS %d\n",result(a,b));
    
    return 0;
}



#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mul(int x, int y) {
    return x * y;
}

int div(int x, int y) {
    return x / y;
}
