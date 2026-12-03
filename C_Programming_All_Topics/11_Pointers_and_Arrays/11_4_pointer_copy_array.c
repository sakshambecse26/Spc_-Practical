#include <stdio.h>

int main(void) {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int src[n], dest[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", src + i);
    }

    int *pSrc = src;
    int *pDest = dest;
    for (int i = 0; i < n; i++) {
        *(pDest + i) = *(pSrc + i);
    }

    printf("Copied array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(pDest + i));
    }
    printf("\n");

    return 0;
}
