#include <stdio.h>
#include <limits.h>

int main(void) {
    int n;

    printf("Enter number of elements (N >= 2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Please enter at least 2 elements.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = INT_MIN, secondLargest = INT_MIN;
    int smallest = INT_MAX, secondSmallest = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }

        if (arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondSmallest && arr[i] != smallest) {
            secondSmallest = arr[i];
        }
    }

    if (secondLargest == INT_MIN) {
        printf("Second Largest  : None (all elements are equal)\n");
    } else {
        printf("Second Largest  : %d\n", secondLargest);
    }

    if (secondSmallest == INT_MAX) {
        printf("Second Smallest : None (all elements are equal)\n");
    } else {
        printf("Second Smallest : %d\n", secondSmallest);
    }

    return 0;
}
