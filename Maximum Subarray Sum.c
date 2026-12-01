// Maximum Subarray Sum.c
// Finds the largest sum of any contiguous subarray using Kadane's algorithm.
// Works even when all numbers are negative (the answer is then the
// largest, i.e. least negative, single element).

#include <stdio.h>

int maxSubarraySum(int arr[], int n) {
    int maxSoFar = arr[0];
    int maxEndingHere = arr[0];
    int i;
    for (i = 1; i < n; i++) {
        if (maxEndingHere + arr[i] > arr[i]) {
            maxEndingHere = maxEndingHere + arr[i];
        } else {
            maxEndingHere = arr[i];
        }
        if (maxEndingHere > maxSoFar) {
            maxSoFar = maxEndingHere;
        }
    }
    return maxSoFar;
}

int main() {
    int arr1[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int arr2[] = {-5, -2, -8, -1};
    int arr3[] = {1, 2, 3, 4, 5};
    int arr4[] = {5, -3, 5};

    printf("Max subarray sum of {-2, 1, -3, 4, -1, 2, 1, -5, 4}: %d\n",
           maxSubarraySum(arr1, 9));
    printf("Max subarray sum of {-5, -2, -8, -1}: %d\n",
           maxSubarraySum(arr2, 4));
    printf("Max subarray sum of {1, 2, 3, 4, 5}: %d\n",
           maxSubarraySum(arr3, 5));
    printf("Max subarray sum of {5, -3, 5}: %d\n",
           maxSubarraySum(arr4, 3));
    return 0;
}
