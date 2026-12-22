/* Check if an array alternates zero and non-zero elements. */
#include <stdio.h>

int alternatesZeroAndNonZero(const int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int prevZero = (arr[i - 1] == 0);
        int currZero = (arr[i] == 0);
        if (prevZero == currZero) return 0;
    }
    return 1;
}

int main(void) {
    int a[] = {0, 5, 0, -3, 0, 7};
    int b[] = {5, 0, 3, 0};
    int c[] = {0, 5, 3, 0};
    int d[] = {0};
    printf("{0,5,0,-3,0,7} -> %s\n", alternatesZeroAndNonZero(a, 6) ? "yes" : "no");
    printf("{5,0,3,0} -> %s\n", alternatesZeroAndNonZero(b, 4) ? "yes" : "no");
    printf("{0,5,3,0} -> %s\n", alternatesZeroAndNonZero(c, 4) ? "yes" : "no");
    printf("{0} -> %s\n", alternatesZeroAndNonZero(d, 1) ? "yes" : "no");
    return 0;
}
