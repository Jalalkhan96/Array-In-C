#include <stdio.h>

int isPerfectSeventhPower(int n) {
    if (n == 0 || n == 1 || n == -1) {
        return 1;
    }
    for (int root = 2; ; root++) {
        long long value = 1;
        for (int i = 0; i < 7; i++) {
            value *= root;
        }
        if (value == n || -value == n) {
            return 1;
        }
        if (value > (n > 0 ? n : -n)) {
            return 0;
        }
    }
}

int countPerfectSeventhPowers(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (isPerfectSeventhPower(arr[i])) {
            count++;
        }
    }
    return count;
}

int main(void) {
    int first[] = {0, 1, 128, -128, 2, 100};
    int second[] = {3, 10, 50};
    int third[] = {2187, -2187, 1};

    printf("Count in first array: %d\n", countPerfectSeventhPowers(first, 6));
    printf("Count in second array: %d\n", countPerfectSeventhPowers(second, 3));
    printf("Count in third array: %d\n", countPerfectSeventhPowers(third, 3));
    return 0;
}
