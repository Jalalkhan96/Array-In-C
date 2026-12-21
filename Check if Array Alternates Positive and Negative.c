#include <stdio.h>

int alternatesPositiveNegative(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) return 0;  // zero is neither positive nor negative
        if (i > 0 && (arr[i] > 0) == (arr[i - 1] > 0)) return 0;
    }
    return 1;
}

int main(void) {
    int a[] = {1, -2, 3, -4, 5};
    int b[] = {-1, 2, -3, 4};
    int c[] = {1, 2, -3};
    int d[] = {7};
    printf("%s\n", alternatesPositiveNegative(a, 5) ? "Yes" : "No");
    printf("%s\n", alternatesPositiveNegative(b, 4) ? "Yes" : "No");
    printf("%s\n", alternatesPositiveNegative(c, 3) ? "Yes" : "No");
    printf("%s\n", alternatesPositiveNegative(d, 1) ? "Yes" : "No");
    return 0;
}
