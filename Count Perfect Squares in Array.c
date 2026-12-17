#include <stdio.h>

int isPerfectSquare(int n) {
    if (n < 0) {
        return 0;
    }
    for (int i = 0; i * i <= n; i++) {
        if (i * i == n) {
            return 1;
        }
    }
    return 0;
}

int countPerfectSquares(const int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPerfectSquare(arr[i])) {
            count++;
        }
    }
    return count;
}

int main(void) {
    int arr1[] = {1, 2, 4, 9, 15, 16, 25};
    int arr2[] = {2, 3, 5, 8, -4};
    int arr3[] = {0, 36, 49, 50};

    printf("Perfect squares in {1, 2, 4, 9, 15, 16, 25} = %d\n",
           countPerfectSquares(arr1, 7));
    printf("Perfect squares in {2, 3, 5, 8, -4} = %d\n",
           countPerfectSquares(arr2, 5));
    printf("Perfect squares in {0, 36, 49, 50} = %d\n",
           countPerfectSquares(arr3, 4));
    return 0;
}
