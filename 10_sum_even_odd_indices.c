#include <stdio.h>

int main(void) {
    int n;
    long long evenIdxSum = 0, oddIdxSum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (i % 2 == 0) {
            evenIdxSum += arr[i];
        } else {
            oddIdxSum += arr[i];
        }
    }

    printf("Sum at even indices = %lld\n", evenIdxSum);
    printf("Sum at odd indices  = %lld\n", oddIdxSum);

    return 0;
}
