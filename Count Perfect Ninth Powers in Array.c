#include <stdio.h>

// A perfect ninth power is a number equal to k^9 for some integer k.
// The ninth power is odd, so negative values can qualify too (-512 = (-2)^9).
int isPerfectNinthPower(int value) {
    for (int k = -3; k <= 3; k++) {
        long long p = 1;
        for (int i = 0; i < 9; i++) p *= k;
        if (p == value) return 1;
    }
    return 0;
}

int countPerfectNinthPowers(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectNinthPower(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {1, 512, -512, 0, 10};
    int b[] = {2, 3, 100};
    int c[] = {19683, -1, 1};
    printf("%d\n", countPerfectNinthPowers(a, 5)); // 1, 512, -512, 0 = 4
    printf("%d\n", countPerfectNinthPowers(b, 3)); // none = 0
    printf("%d\n", countPerfectNinthPowers(c, 3)); // 19683 = 3^9, -1, 1 = 3
    return 0;
}
