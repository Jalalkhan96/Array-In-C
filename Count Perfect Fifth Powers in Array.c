#include <stdio.h>

int isPerfectFifthPower(int n) {
    if (n < 0) n = -n;  // odd powers keep the sign: -32 = (-2)^5
    for (int r = 0; (long long)r * r * r * r * r <= n; r++) {
        long long p = (long long)r * r * r * r * r;
        if (p == n) return 1;
    }
    return 0;
}

int countPerfectFifthPowers(const int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectFifthPower(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {0, 1, 32, 243, 100, -32};
    int b[] = {2, 3, 4, 5};
    int c[] = {1024, 3125, 7};
    printf("%d\n", countPerfectFifthPowers(a, 6));  // 0, 1, 32, 243, -32 = 5
    printf("%d\n", countPerfectFifthPowers(b, 4));  // 0
    printf("%d\n", countPerfectFifthPowers(c, 3));  // 1024 = 4^5, 3125 = 5^5 = 2
    return 0;
}
