/* Count how many elements of an array are less than the average.
   Example: {1, 2, 3, 4, 5} average 3.0 -> 2 elements below it. */
#include <stdio.h>

int countLessThanAverage(const int arr[], int n) {
    if (n == 0) {
        return 0;
    }
    long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    double average = (double)sum / n;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] < average) {
            count++;
        }
    }
    return count;
}

static void test(const int arr[], int n) {
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], i + 1 < n ? ", " : "");
    }
    printf("} -> %d below average\n", countLessThanAverage(arr, n));
}

int main(void) {
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {10, 10, 10};
    int c[] = {5, 15};
    int d[] = {-5, 5};
    test(a, 5);
    test(b, 3);
    test(c, 2);
    test(d, 2);
    return 0;
}
