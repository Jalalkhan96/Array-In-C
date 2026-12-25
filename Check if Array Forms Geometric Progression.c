#include <stdio.h>

// A geometric progression has a constant ratio between consecutive terms.
// Cross-multiplication (a[i] * a[0] == a[i-1] * a[1]) avoids floating point.
int isGeometricProgression(int arr[], int n) {
    if (n <= 2) return 1;
    for (int i = 2; i < n; i++) {
        long long left = (long long)arr[i] * arr[0];
        long long right = (long long)arr[i - 1] * arr[1];
        if (left != right) return 0;
    }
    return 1;
}

int main(void) {
    int a[] = {2, 6, 18, 54};
    int b[] = {1, 2, 4, 7};
    int c[] = {5, 5, 5};
    int d[] = {81, 27, 9, 3};
    printf("%s\n", isGeometricProgression(a, 4) ? "Yes" : "No"); // ratio 3
    printf("%s\n", isGeometricProgression(b, 4) ? "Yes" : "No"); // ratio breaks
    printf("%s\n", isGeometricProgression(c, 3) ? "Yes" : "No"); // ratio 1
    printf("%s\n", isGeometricProgression(d, 4) ? "Yes" : "No"); // ratio 1/3
    return 0;
}
