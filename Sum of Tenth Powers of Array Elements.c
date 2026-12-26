#include <stdio.h>

// Sum of the tenth power of every element: a^10 for each a.
long long tenthPower(int a) {
    long long x = a;
    long long x2 = x * x;
    long long x4 = x2 * x2;
    long long x8 = x4 * x4;
    return x8 * x2;
}

long long sumTenthPowers(int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) sum += tenthPower(arr[i]);
    return sum;
}

int main(void) {
    int a[] = {1, 2};
    int b[] = {-1, 1, 0};
    int c[] = {-2};
    printf("%lld\n", sumTenthPowers(a, 2)); // 1 + 1024 = 1025
    printf("%lld\n", sumTenthPowers(b, 3)); // 1 + 1 + 0 = 2
    printf("%lld\n", sumTenthPowers(c, 1)); // 1024
    return 0;
}
