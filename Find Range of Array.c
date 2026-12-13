// Range of an array = maximum element - minimum element.
#include <stdio.h>

int rangeOfArray(const int arr[], int n) {
    if (n <= 0) return 0;
    int min = arr[0], max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }
    return max - min;
}

int main(void) {
    int a[] = {4, 9, 1, 7, 3};
    int b[] = {5, 5, 5};
    printf("Range: %d\n", rangeOfArray(a, 5));
    printf("Range: %d\n", rangeOfArray(b, 3));
    return 0;
}
