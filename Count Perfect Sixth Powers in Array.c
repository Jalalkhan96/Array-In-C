/* Count perfect sixth powers in an array (0, 1, 64, 729, ...). */
#include <stdio.h>

int isPerfectSixthPower(int n) {
    if (n < 0) return 0;
    for (long long i = 0; ; i++) {
        long long cube = i * i * i;
        long long p = cube * cube;
        if (p == n) return 1;
        if (p > n) return 0;
    }
}

int countPerfectSixthPowers(const int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectSixthPower(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {0, 1, 64, 729, 2, 65};
    int b[] = {2, 3, 10, -64};
    int c[] = {1, 64, 4096};
    printf("{0,1,64,729,2,65} -> %d\n", countPerfectSixthPowers(a, 6));
    printf("{2,3,10,-64} -> %d\n", countPerfectSixthPowers(b, 4));
    printf("{1,64,4096} -> %d\n", countPerfectSixthPowers(c, 3));
    return 0;
}
