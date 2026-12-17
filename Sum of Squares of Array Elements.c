#include <stdio.h>

long long sumOfSquares(const int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (long long)arr[i] * arr[i];
    }
    return sum;
}

int main(void) {
    int arr1[] = {1, 2, 3, 4};
    int arr2[] = {-2, 0, 5};
    int arr3[] = {7};

    printf("Sum of squares of {1, 2, 3, 4} = %lld\n",
           sumOfSquares(arr1, 4));
    printf("Sum of squares of {-2, 0, 5} = %lld\n",
           sumOfSquares(arr2, 3));
    printf("Sum of squares of {7} = %lld\n", sumOfSquares(arr3, 1));
    return 0;
}
