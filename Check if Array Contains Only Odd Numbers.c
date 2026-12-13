// Check whether every element of an array is odd.
#include <stdio.h>
#include <stdbool.h>

bool containsOnlyOdd(const int arr[], int n) {
    if (n <= 0) return false;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) return false;
    }
    return true;
}

int main(void) {
    int a[] = {1, 3, 5, -7};
    int b[] = {1, 4, 5};
    printf("%s\n", containsOnlyOdd(a, 4) ? "Only odd numbers" : "Not only odd numbers");
    printf("%s\n", containsOnlyOdd(b, 3) ? "Only odd numbers" : "Not only odd numbers");
    return 0;
}
