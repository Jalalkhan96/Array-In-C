#include <stdio.h>

long long sumOfFifthPowers(const int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x = arr[i];
        sum += x * x * x * x * x;
    }
    return sum;
}

int main(void) {
    int a[] = {1, 2, 3};
    int b[] = {2, -1, 0};
    int c[] = {3};
    printf("%lld\n", sumOfFifthPowers(a, 3));  // 1 + 32 + 243 = 276
    printf("%lld\n", sumOfFifthPowers(b, 3));  // 32 - 1 + 0 = 31
    printf("%lld\n", sumOfFifthPowers(c, 1));  // 243
    return 0;
}
