#include <stdio.h>

// A perfect tenth power is a number equal to k^10 for some integer k.
// The tenth power is even, so negative values never qualify.
int isPerfectTenthPower(int value) {
    for (int k = 0; k <= 3; k++) {
        long long p = 1;
        for (int i = 0; i < 10; i++) p *= k;
        if (p == value) return 1;
    }
    return 0;
}

int countPerfectTenthPowers(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectTenthPower(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {1, 1024, -1024, 0, 10};
    int b[] = {2, 3, 100};
    int c[] = {59049, 1, 0};
    printf("%d\n", countPerfectTenthPowers(a, 5)); // 1, 1024, 0 = 3
    printf("%d\n", countPerfectTenthPowers(b, 3)); // none = 0
    printf("%d\n", countPerfectTenthPowers(c, 3)); // 59049 = 3^10, 1, 0 = 3
    return 0;
}
