/* Sort an array of 0s and 1s.
   Uses the counting approach: count the 0s, then fill that many 0s
   at the start and 1s after them. Runs in O(n) time, O(1) space. */

#include <stdio.h>

void sortZerosAndOnes(int arr[], int n) {
    int zeros = 0;
    int i;

    for (i = 0; i < n; i++) {
        if (arr[i] == 0) {
            zeros++;
        }
    }
    for (i = 0; i < zeros; i++) {
        arr[i] = 0;
    }
    for (i = zeros; i < n; i++) {
        arr[i] = 1;
    }
}

void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr1[] = {1, 0, 1, 0, 0, 1, 1, 0};
    int arr2[] = {1, 1, 1, 1};
    int arr3[] = {0, 0, 0};

    sortZerosAndOnes(arr1, 8);
    printf("Sorted: ");
    printArray(arr1, 8);   /* 0 0 0 0 1 1 1 1 */

    sortZerosAndOnes(arr2, 4);
    printf("All ones: ");
    printArray(arr2, 4);   /* 1 1 1 1 */

    sortZerosAndOnes(arr3, 3);
    printf("All zeros: ");
    printArray(arr3, 3);   /* 0 0 0 */

    return 0;
}
