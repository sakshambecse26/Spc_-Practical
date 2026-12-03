#include <stdio.h>

int main(void) {
    int n, pos, val;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n + 1];
    if (n > 0) {
        printf("Enter %d integers: ", n);
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
    }

    printf("Enter value to insert: ");
    scanf("%d", &val);

    printf("Enter 0-based index position (0 to %d): ", n);
    scanf("%d", &pos);

    if (pos < 0 || pos > n) {
        printf("Invalid position.\n");
        return 1;
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;

    printf("Updated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
