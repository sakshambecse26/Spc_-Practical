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

    int smallest = arr[0];
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    printf("Smallest       : %d\n", smallest);
    printf("Largest        : %d\n", largest);
    if (secondLargest == INT_MIN) {
        printf("Second Largest : None (all elements are equal)\n");
    } else {
        printf("Second Largest : %d\n", secondLargest);
    }

    return 0;
}
