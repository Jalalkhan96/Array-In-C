#include <stdio.h>
#include <limits.h>

// Second Smallest Distinct.c
// Finds the second smallest DISTINCT element of an integer array.
// Duplicates of the smallest value do not count: in {5, 9, 9, 3} the
// second smallest distinct value is 5, not 9. If no second distinct
// value exists (all elements equal, or fewer than 2 elements), the
// program reports that there is none.

int secondSmallestDistinct(int arr[], int size, int *result) {
    if (size < 2) {
        return 0;
    }
    int smallest = INT_MAX;
    int second = INT_MAX;
    for (int i = 0; i < size; i++) {
        if (arr[i] < smallest) {
            second = smallest;
            smallest = arr[i];
        } else if (arr[i] > smallest && arr[i] < second) {
            second = arr[i];
        }
    }
    if (second == INT_MAX) {
        return 0;
    }
    *result = second;
    return 1;
}

void printArray(int arr[], int size) {
    printf("{");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("}");
}

int main() {
    int arr1[] = {5, 9, 9, 3};
    int arr2[] = {7, 7, 7};
    int arr3[] = {1, 2, 3, 4, 5};
    int arr4[] = {10, 5};
    int arr5[] = {4, 4, 2, 2, 9};

    int result;
    printArray(arr1, 4);
    if (secondSmallestDistinct(arr1, 4, &result)) {
        printf(" -> second smallest distinct element: %d\n", result);
    } else {
        printf(" -> no second smallest distinct element\n");
    }

    printArray(arr2, 3);
    if (secondSmallestDistinct(arr2, 3, &result)) {
        printf(" -> second smallest distinct element: %d\n", result);
    } else {
        printf(" -> no second smallest distinct element\n");
    }

    printArray(arr3, 5);
    if (secondSmallestDistinct(arr3, 5, &result)) {
        printf(" -> second smallest distinct element: %d\n", result);
    } else {
        printf(" -> no second smallest distinct element\n");
    }

    printArray(arr4, 2);
    if (secondSmallestDistinct(arr4, 2, &result)) {
        printf(" -> second smallest distinct element: %d\n", result);
    } else {
        printf(" -> no second smallest distinct element\n");
    }

    printArray(arr5, 5);
    if (secondSmallestDistinct(arr5, 5, &result)) {
        printf(" -> second smallest distinct element: %d\n", result);
    } else {
        printf(" -> no second smallest distinct element\n");
    }

    return 0;
}
