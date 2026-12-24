#include <stdio.h>

// Sum of the eighth power of every element: a^8 for each a.
long long eighthPower(int a) {
    long long x = a;
    long long x2 = x * x;
    long long x4 = x2 * x2;
    return x4 * x4;
}

long long sumEighthPowers(int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) sum += eighthPower(arr[i]);
    return sum;
}

int main(void) {
    int a[] = {1, 2};
    int b[] = {-1, 1, 0};
    int c[] = {3};
    printf("%lld\n", sumEighthPowers(a, 2)); // 1 + 256 = 257
    printf("%lld\n", sumEighthPowers(b, 3)); // 1 + 1 + 0 = 2
    printf("%lld\n", sumEighthPowers(c, 1)); // 6561
    return 0;
}
