/* Variables Program 15 */

#include <stdio.h> 
int main() {int n = 20 , next = 0 , a = 0 , b = 1; for (int i = 0; i < n; i++) { next = a+b; a = b; b = next; printf("%d " , a);}printf("\n"); return 0;}


#include <stdio.h>
