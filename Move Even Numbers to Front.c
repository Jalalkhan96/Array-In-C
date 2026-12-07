// Move Even Numbers to Front
// Moves all even numbers to the front of the array and all odd numbers
// to the back, keeping the relative order of the even numbers and of
// the odd numbers (stable partition).

#include <stdio.h>

void moveEvensToFront(int arr[], int n) {
    int result[100];
    int index = 0;

    for (int i = 0; i < n; i++) {        // evens first, in order
        if (arr[i] % 2 == 0) {
            result[index++] = arr[i];
        }
    }
    for (int i = 0; i < n; i++) {        // then odds, in order
        if (arr[i] % 2 != 0) {
            result[index++] = arr[i];
        }
    }
    for (int i = 0; i < n; i++) {
        arr[i] = result[i];
    }
}

void printArray(int arr[], int n) {
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("}");
}

void test(int arr[], int n) {
    printf("Before: ");
    printArray(arr, n);
    moveEvensToFront(arr, n);
    printf("  ->  After: ");
    printArray(arr, n);
    printf("\n");
}

int main() {
    int a[] = {1, 2, 3, 4, 5, 6};
    int b[] = {1, 3, 5};
    int c[] = {2, 4, 6};
    int d[] = {5, 4, 3, 2, 1};
    int e[] = {0, 7, 8, 9, 10, 11};

    test(a, 6);
    test(b, 3);
    test(c, 3);
    test(d, 5);
    test(e, 6);
    return 0;
}
