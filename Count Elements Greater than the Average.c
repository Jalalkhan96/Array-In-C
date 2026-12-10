#include <stdio.h>

// Count Elements Greater than the Average.c
// Counts how many elements of an integer array are strictly greater than
// the average (mean) of all its elements. The average is computed as a
// double so fractional averages are handled exactly.

double average(int arr[], int size) {
    long sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double) sum / size;
}

int countGreaterThanAverage(int arr[], int size) {
    double avg = average(arr, size);
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > avg) {
            count++;
        }
    }
    return count;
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
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {10, 10, 10};
    int arr3[] = {5, 15, 25};
    int arr4[] = {7};
    int arr5[] = {3, 1, 4, 1, 5, 9, 2, 6};

    printArray(arr1, 5);
    printf(" -> average %.2f, %d element(s) greater than average\n",
           average(arr1, 5), countGreaterThanAverage(arr1, 5));

    printArray(arr2, 3);
    printf(" -> average %.2f, %d element(s) greater than average\n",
           average(arr2, 3), countGreaterThanAverage(arr2, 3));

    printArray(arr3, 3);
    printf(" -> average %.2f, %d element(s) greater than average\n",
           average(arr3, 3), countGreaterThanAverage(arr3, 3));

    printArray(arr4, 1);
    printf(" -> average %.2f, %d element(s) greater than average\n",
           average(arr4, 1), countGreaterThanAverage(arr4, 1));

    printArray(arr5, 8);
    printf(" -> average %.2f, %d element(s) greater than average\n",
           average(arr5, 8), countGreaterThanAverage(arr5, 8));

    return 0;
}
