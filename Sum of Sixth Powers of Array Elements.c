/* Sum of sixth powers of array elements. */
#include <stdio.h>

long long sumOfSixthPowers(const int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x = arr[i];
        long long cube = x * x * x;
        sum += cube * cube;
    }
    return sum;
}

int main(void) {
    int a[] = {1, 2, 3};
    int b[] = {-1, 0, 2};
    int c[] = {2};
    printf("{1,2,3} -> %lld\n", sumOfSixthPowers(a, 3));
    printf("{-1,0,2} -> %lld\n", sumOfSixthPowers(b, 3));
    printf("{2} -> %lld\n", sumOfSixthPowers(c, 1));
    return 0;
}
