#include <stdio.h>

int linearSearch(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int binarySearch(const int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main(void) {
    int n, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers in sorted (ascending) order: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter target element to search: ");
    scanf("%d", &target);

    int linIdx = linearSearch(arr, n, target);
    int binIdx = binarySearch(arr, n, target);

    if (linIdx != -1) {
        printf("Linear Search: Found at index %d\n", linIdx);
    } else {
        printf("Linear Search: Not found\n");
    }

    if (binIdx != -1) {
        printf("Binary Search: Found at index %d\n", binIdx);
    } else {
        printf("Binary Search: Not found\n");
    }

    return 0;
}
