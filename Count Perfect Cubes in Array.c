#include <stdio.h>

int isPerfectCube(int x) {
    if (x == 0) return 1;
    for (int r = 1; (long long)r * r * r <= (x > 0 ? x : -x); r++) {
        long long cube = (long long)r * r * r;
        if (cube == x || -cube == x) return 1;
    }
    return 0;
}

int countPerfectCubes(const int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectCube(arr[i])) count++;
    }
    return count;
}

int main(void) {
    int a[] = {0, 1, 8, 27, 64, -8, 100};
    int b[] = {2, 3, 4, 5};
    int c[] = {-27, 125, 10};
    printf("%d\n", countPerfectCubes(a, 7));  /* 6 */
    printf("%d\n", countPerfectCubes(b, 4));  /* 0 */
    printf("%d\n", countPerfectCubes(c, 3));  /* 2 */
    return 0;
}
