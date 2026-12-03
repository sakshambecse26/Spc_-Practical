#include <stdio.h>

int main(void) {
    int n, targetSum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Need at least 2 elements to form pairs.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter target sum S: ");
    scanf("%d", &targetSum);

    int found = 0;
    printf("Pairs with sum %d:\n", targetSum);
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == targetSum) {
                printf("(%d, %d) at indices [%d, %d]\n", arr[i], arr[j], i, j);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("No pairs found.\n");
    }

    return 0;
}
