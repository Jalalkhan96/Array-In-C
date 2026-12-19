#include <stdio.h>

long long sumOfCubes(const int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x = arr[i];
        sum += x * x * x;
    }
    return sum;
}

int main(void) {
    int a[] = {1, 2, 3, 4};
    int b[] = {-2, 3, 0};
    int c[] = {5};
    printf("%lld\n", sumOfCubes(a, 4));   /* 1 + 8 + 27 + 64 = 100 */
    printf("%lld\n", sumOfCubes(b, 3));   /* -8 + 27 + 0 = 19 */
    printf("%lld\n", sumOfCubes(c, 1));   /* 125 */
    return 0;
}
