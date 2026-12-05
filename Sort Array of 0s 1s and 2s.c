#include <stdio.h>

// Sorts an array containing only 0s, 1s and 2s in a single pass
// (Dutch National Flag algorithm: three pointers low / mid / high).
void sort012(int arr[], int n) {
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (arr[mid] == 0) {
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;
            low++;
            mid++;
        } else if (arr[mid] == 1) {
            mid++;
        } else { // arr[mid] == 2
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;
            high--;
        }
    }
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[100];
    if (n > 100) {
        printf("Maximum 100 elements allowed.\n");
        return 1;
    }

    printf("Enter %d elements (only 0, 1 or 2): ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1 || arr[i] < 0 || arr[i] > 2) {
            printf("Invalid input: only 0, 1 and 2 are allowed.\n");
            return 1;
        }
    }

    sort012(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
