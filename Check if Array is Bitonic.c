#include <stdio.h>

// A bitonic array first strictly increases, then strictly decreases.
// Either part may be empty, so a purely increasing or purely
// decreasing array also counts as bitonic.
int isBitonic(int arr[], int n) {
    int i = 0;
    while (i + 1 < n && arr[i] < arr[i + 1]) i++;
    while (i + 1 < n && arr[i] > arr[i + 1]) i++;
    return i == n - 1;
}

int main(void) {
    int a[] = {1, 3, 5, 4, 2};
    int b[] = {1, 2, 3, 4};
    int c[] = {5, 4, 3, 2};
    int d[] = {1, 3, 2, 4};
    printf("%s\n", isBitonic(a, 5) ? "Yes" : "No"); // up then down
    printf("%s\n", isBitonic(b, 4) ? "Yes" : "No"); // only up
    printf("%s\n", isBitonic(c, 4) ? "Yes" : "No"); // only down
    printf("%s\n", isBitonic(d, 4) ? "Yes" : "No"); // up, down, up again
    return 0;
}
