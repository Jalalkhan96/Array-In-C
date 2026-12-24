#include <stdio.h>

// An arithmetic progression has a constant difference between consecutive
// elements, e.g. {2, 5, 8, 11} (difference 3) or {10, 7, 4, 1} (-3).
// Arrays with fewer than 2 elements count as a progression.
int isArithmeticProgression(int arr[], int n) {
    if (n < 2) return 1;
    int diff = arr[1] - arr[0];
    for (int i = 2; i < n; i++) {
        if (arr[i] - arr[i - 1] != diff) return 0;
    }
    return 1;
}

int main(void) {
    int a[] = {2, 5, 8, 11};
    int b[] = {10, 7, 4, 1};
    int c[] = {1, 2, 4, 7};
    int d[] = {5};
    printf("%s\n", isArithmeticProgression(a, 4) ? "yes" : "no"); // yes
    printf("%s\n", isArithmeticProgression(b, 4) ? "yes" : "no"); // yes
    printf("%s\n", isArithmeticProgression(c, 4) ? "yes" : "no"); // no
    printf("%s\n", isArithmeticProgression(d, 1) ? "yes" : "no"); // yes
    return 0;
}
