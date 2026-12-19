#include <stdio.h>

int isStrictlyDecreasing(const int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] >= arr[i - 1]) return 0;
    }
    return 1;
}

int main(void) {
    int a[] = {9, 7, 5, 1};
    int b[] = {9, 7, 7, 1};
    int c[] = {1, 2, 3};
    int d[] = {42};
    printf("%s\n", isStrictlyDecreasing(a, 4) ? "Yes" : "No");
    printf("%s\n", isStrictlyDecreasing(b, 4) ? "Yes" : "No");
    printf("%s\n", isStrictlyDecreasing(c, 3) ? "Yes" : "No");
    printf("%s\n", isStrictlyDecreasing(d, 1) ? "Yes" : "No");
    return 0;
}
