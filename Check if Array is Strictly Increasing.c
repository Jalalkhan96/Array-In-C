#include <stdio.h>

// Strictly increasing means every element is greater than the one
// before it, so equal neighbours make the array not strictly increasing.
int isStrictlyIncreasing(const int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] <= arr[i - 1]) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {1, 2, 2, 5};
    int arr3[] = {5, 4, 3};
    int arr4[] = {7};

    printf("{1, 2, 3, 4, 5} strictly increasing: %s\n",
           isStrictlyIncreasing(arr1, 5) ? "yes" : "no");
    printf("{1, 2, 2, 5} strictly increasing: %s\n",
           isStrictlyIncreasing(arr2, 4) ? "yes" : "no");
    printf("{5, 4, 3} strictly increasing: %s\n",
           isStrictlyIncreasing(arr3, 3) ? "yes" : "no");
    printf("{7} strictly increasing: %s\n",
           isStrictlyIncreasing(arr4, 1) ? "yes" : "no");
    return 0;
}
