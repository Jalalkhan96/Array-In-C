#include <stdio.h>

long long sumOfFourthPowers(const int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x = arr[i];
        sum += x * x * x * x;
    }
    return sum;
}

int main(void) {
    int a[] = {1, 2, 3};
    int b[] = {2, -1, 0};
    int c[] = {3};
    printf("%lld\n", sumOfFourthPowers(a, 3));
    printf("%lld\n", sumOfFourthPowers(b, 3));
    printf("%lld\n", sumOfFourthPowers(c, 1));
    return 0;
}
