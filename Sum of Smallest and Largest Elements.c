// Sum of Smallest and Largest Elements
// Finds the smallest and the largest element of an array and prints
// their sum. For a single-element array, that element is both the
// smallest and the largest, so the sum is twice its value.

#include <stdio.h>

int main() {
    int arr1[] = {5, 9, 3, 12, 7};
    int arr2[] = {42};
    int arr3[] = {-5, -1, -8};
    int arr4[] = {7, 7, 7};

    int *arrays[] = {arr1, arr2, arr3, arr4};
    int sizes[] = {5, 1, 3, 3};

    for (int t = 0; t < 4; t++) {
        int *arr = arrays[t];
        int n = sizes[t];
        int smallest = arr[0], largest = arr[0];

        for (int i = 1; i < n; i++) {
            if (arr[i] < smallest) smallest = arr[i];
            if (arr[i] > largest) largest = arr[i];
        }

        printf("Array: {");
        for (int i = 0; i < n; i++) {
            printf("%d", arr[i]);
            if (i < n - 1) printf(", ");
        }
        printf("}  ->  smallest = %d, largest = %d, sum = %d\n",
               smallest, largest, smallest + largest);
    }
    return 0;
}
