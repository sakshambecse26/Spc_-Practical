#include <stdio.h>

void reverseRange(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main(void) {
    int n, k;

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

    printf("Enter K (positions to right-rotate): ");
    scanf("%d", &k);

    k = ((k % n) + n) % n; // Normalize K to [0, n - 1]
    if (k > 0) {
        reverseRange(arr, 0, n - 1);
        reverseRange(arr, 0, k - 1);
        reverseRange(arr, k, n - 1);
    }

    printf("Right-rotated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
