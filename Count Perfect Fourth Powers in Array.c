#include <stdio.h>

int isPerfectFourthPower(int x) {
    if (x < 0) return 0;
    for (int r = 0; ; r++) {
        long long value = (long long)r * r * r * r;
        if (value == x) return 1;
        if (value > x) return 0;
    }
}

int countPerfectFourthPowers(const int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectFourthPower(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {0, 1, 16, 81, 256, 100};
    int b[] = {2, 3, 4, 5};
    int c[] = {16, 16, -16};
    printf("%d\n", countPerfectFourthPowers(a, 6));
    printf("%d\n", countPerfectFourthPowers(b, 4));
    printf("%d\n", countPerfectFourthPowers(c, 3));
    return 0;
}
