/* Sum the absolute values of all elements in an array. */
#include <stdio.h>
#include <stdlib.h>

long sumOfAbsoluteValues(const int a[], int n) {
    long sum = 0;
    for (int i = 0; i < n; i++) sum += labs(a[i]);
    return sum;
}

int main(void) {
    int a[] = {-3, 5, -2, 0, 4};
    int b[] = {-10, -20, 30};
    printf("{-3, 5, -2, 0, 4} -> %ld\n", sumOfAbsoluteValues(a, 5));
    printf("{-10, -20, 30} -> %ld\n", sumOfAbsoluteValues(b, 3));
    return 0;
}
