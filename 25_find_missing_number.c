#include <stdio.h>

int main(void) {
    int n;

    printf("Enter N (range is 1 to N, you will input N-1 elements): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("N must be at least 2.\n");
        return 1;
    }

    int arr[n - 1];
    long long actualSum = 0;

    printf("Enter %d distinct integers from 1 to %d: ", n - 1, n);
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &arr[i]);
        actualSum += arr[i];
    }

    long long expectedSum = (long long)n * (n + 1) / 2;
    printf("Missing number = %lld\n", expectedSum - actualSum);

    return 0;
}
