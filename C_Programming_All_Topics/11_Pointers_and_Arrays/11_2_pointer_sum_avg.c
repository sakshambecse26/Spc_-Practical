#include <stdio.h>

void computeSumAndAvg(const int *arr, int n, int *sum, double *avg) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += *(arr + i);
    }
    *sum = total;
    *avg = (double)total / n;
}

int main(void) {
    int n;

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
    }

    int sum = 0;
    double avg = 0.0;
    computeSumAndAvg(arr, n, &sum, &avg);

    printf("Sum     = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
