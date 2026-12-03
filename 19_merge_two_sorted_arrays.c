#include <stdio.h>

int main(void) {
    int n1, n2;

    printf("Enter size of first sorted array: ");
    scanf("%d", &n1);
    if (n1 < 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int a[n1 > 0 ? n1 : 1];
    if (n1 > 0) {
        printf("Enter %d sorted integers: ", n1);
        for (int i = 0; i < n1; i++) {
            scanf("%d", &a[i]);
        }
    }

    printf("Enter size of second sorted array: ");
    scanf("%d", &n2);
    if (n2 < 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int b[n2 > 0 ? n2 : 1];
    if (n2 > 0) {
        printf("Enter %d sorted integers: ", n2);
        for (int i = 0; i < n2; i++) {
            scanf("%d", &b[i]);
        }
    }

    int total = n1 + n2;
    int merged[total > 0 ? total : 1];
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }
    while (i < n1) {
        merged[k++] = a[i++];
    }
    while (j < n2) {
        merged[k++] = b[j++];
    }

    printf("Merged sorted array: ");
    for (int idx = 0; idx < total; idx++) {
        printf("%d ", merged[idx]);
    }
    printf("\n");

    return 0;
}
