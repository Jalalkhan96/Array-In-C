#include <stdio.h>

// Count elements that are perfect eighth powers (0, 1, 256, 6561, ...).
// Eighth powers are never negative, so negatives never count.
int isPerfectEighthPower(int a) {
    if (a < 0) return 0;
    for (long long r = 0; ; r++) {
        long long r2 = r * r;
        long long r4 = r2 * r2;
        long long r8 = r4 * r4;
        if (r8 == a) return 1;
        if (r8 > a) return 0;
    }
}

int countPerfectEighthPowers(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectEighthPower(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {0, 1, 256, 6561, 2, -1};
    int b[] = {2, 3, 4, 5};
    int c[] = {256, 256, 1};
    printf("%d\n", countPerfectEighthPowers(a, 6)); // 4
    printf("%d\n", countPerfectEighthPowers(b, 4)); // 0
    printf("%d\n", countPerfectEighthPowers(c, 3)); // 3
    return 0;
}
