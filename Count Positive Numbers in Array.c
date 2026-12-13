// Count positive numbers in an array.
#include <stdio.h>

int countPositive(const int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) count++;
    }
    return count;
}

int main(void) {
    int a[] = {-2, 0, 5, 7, -1, 3};
    int b[] = {-4, 0, -9};
    printf("Positive count: %d\n", countPositive(a, 6));
    printf("Positive count: %d\n", countPositive(b, 3));
    return 0;
}
