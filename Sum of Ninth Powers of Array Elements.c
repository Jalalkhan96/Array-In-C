#include <stdio.h>

// Sum of the ninth power of every element: a^9 for each a.
long long ninthPower(int a) {
    long long x = a;
    long long x2 = x * x;
    long long x4 = x2 * x2;
    long long x8 = x4 * x4;
    return x8 * x;
}

long long sumNinthPowers(int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) sum += ninthPower(arr[i]);
    return sum;
}

int main(void) {
    int a[] = {1, 2};
    int b[] = {-1, 1, 0};
    int c[] = {-2};
    printf("%lld\n", sumNinthPowers(a, 2)); // 1 + 512 = 513
    printf("%lld\n", sumNinthPowers(b, 3)); // -1 + 1 + 0 = 0
    printf("%lld\n", sumNinthPowers(c, 1)); // -512
    return 0;
}
