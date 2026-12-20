#include <stdio.h>

int alternatesEvenOdd(const int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int prevEven = (arr[i - 1] % 2 == 0);
        int currEven = (arr[i] % 2 == 0);
        if (prevEven == currEven) return 0;
    }
    return 1;
}

int main(void) {
    int a[] = {2, 3, 4, 5};
    int b[] = {1, 2, 3, 4};
    int c[] = {2, 4, 5};
    int d[] = {7};
    printf("%s\n", alternatesEvenOdd(a, 4) ? "Yes" : "No");
    printf("%s\n", alternatesEvenOdd(b, 4) ? "Yes" : "No");
    printf("%s\n", alternatesEvenOdd(c, 3) ? "Yes" : "No");
    printf("%s\n", alternatesEvenOdd(d, 1) ? "Yes" : "No");
    return 0;
}
