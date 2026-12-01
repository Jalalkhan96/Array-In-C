// Count Distinct Elements.c
// Counts how many different values an array contains.
// An element is counted only the first time it appears.

#include <stdio.h>

int countDistinct(int arr[], int n) {
    int distinct = 0;
    int i, j, seenBefore;

    for (i = 0; i < n; i++) {
        seenBefore = 0;
        for (j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                seenBefore = 1;
                break;
            }
        }
        if (!seenBefore) {
            distinct++;
        }
    }
    return distinct;
}

int main() {
    int arr1[] = {1, 2, 2, 3, 1, 2};
    int arr2[] = {5, 5, 5, 5};
    int arr3[] = {1, 2, 3, 4, 5};
    int arr4[] = {7};

    printf("Distinct elements in {1, 2, 2, 3, 1, 2}: %d\n",
           countDistinct(arr1, 6));
    printf("Distinct elements in {5, 5, 5, 5}: %d\n",
           countDistinct(arr2, 4));
    printf("Distinct elements in {1, 2, 3, 4, 5}: %d\n",
           countDistinct(arr3, 5));
    printf("Distinct elements in {7}: %d\n",
           countDistinct(arr4, 1));
    return 0;
}
