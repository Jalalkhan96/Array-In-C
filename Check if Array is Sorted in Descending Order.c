// Check if Array is Sorted in Descending Order
// Checks whether the elements of an array are in non-increasing order,
// i.e. each element is greater than or equal to the next one.
// Equal neighbours are allowed, so {5, 5, 5} counts as sorted.

#include <stdio.h>

int isSortedDescending(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] < arr[i + 1]) {
            return 0;
        }
    }
    return 1;
}

void printArray(int arr[], int n) {
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("}");
}

void check(int arr[], int n) {
    printArray(arr, n);
    if (isSortedDescending(arr, n))
        printf(" is sorted in descending order\n");
    else
        printf(" is NOT sorted in descending order\n");
}

int main() {
    int a[] = {9, 7, 5, 3, 1};
    int b[] = {1, 2, 3, 4, 5};
    int c[] = {5, 5, 5, 5};
    int d[] = {9, 7, 7, 5, 2};
    int e[] = {42};
    int f[] = {10, 8, 9, 4};

    check(a, 5);
    check(b, 5);
    check(c, 4);
    check(d, 5);
    check(e, 1);
    check(f, 4);
    return 0;
}
