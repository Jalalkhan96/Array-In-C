/* Find the equilibrium index of an array.
   An equilibrium index is one where the sum of elements to its left
   equals the sum of elements to its right. The first such index is
   returned, or -1 when there is none. Runs in O(n) time. */

#include <stdio.h>

int equilibriumIndex(int arr[], int n) {
    int total = 0;
    int leftSum = 0;
    int i;

    for (i = 0; i < n; i++) {
        total += arr[i];
    }
    for (i = 0; i < n; i++) {
        if (leftSum == total - leftSum - arr[i]) {
            return i;
        }
        leftSum += arr[i];
    }
    return -1;
}

int main() {
    int arr1[] = {-7, 1, 5, 2, -4, 3, 0};
    int arr2[] = {1, 2, 3};
    int arr3[] = {1};

    printf("Equilibrium index: %d\n", equilibriumIndex(arr1, 7)); /* 3 */
    printf("Equilibrium index: %d\n", equilibriumIndex(arr2, 3)); /* -1 */
    printf("Equilibrium index: %d\n", equilibriumIndex(arr3, 1)); /* 0 */

    return 0;
}
