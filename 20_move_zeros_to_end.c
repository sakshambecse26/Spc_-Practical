#include <stdio.h>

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

    int writePos = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[writePos++] = arr[i];
        }
    }
    while (writePos < n) {
        arr[writePos++] = 0;
    }

    printf("Array after moving zeros to end: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
