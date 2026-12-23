#include <stdio.h>

long long seventhPower(int n) {
    long long result = 1;
    for (int i = 0; i < 7; i++) {
        result *= n;
    }
    return result;
}

long long sumOfSeventhPowers(const int arr[], int size) {
    long long sum = 0;
    for (int i = 0; i < size; i++) {
        sum += seventhPower(arr[i]);
    }
    return sum;
}

int main(void) {
    int first[] = {1, 2};
    int second[] = {2, -1, 0};
    int third[] = {3};

    printf("Sum for {1, 2}: %lld\n", sumOfSeventhPowers(first, 2));
    printf("Sum for {2, -1, 0}: %lld\n", sumOfSeventhPowers(second, 3));
    printf("Sum for {3}: %lld\n", sumOfSeventhPowers(third, 1));
    return 0;
}
