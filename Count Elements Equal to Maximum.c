/* Count how many elements equal the maximum value in an array. */
#include <stdio.h>

int countEqualToMaximum(const int a[], int n) {
    if (n <= 0) return 0;
    int max = a[0], count = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    for (int i = 0; i < n; i++)
        if (a[i] == max) count++;
    return count;
}

int main(void) {
    int a[] = {3, 9, 2, 9, 5, 9};
    int b[] = {-4, -1, -7};
    printf("{3, 9, 2, 9, 5, 9} -> %d element(s) equal to maximum\n",
           countEqualToMaximum(a, 6));
    printf("{-4, -1, -7} -> %d element(s) equal to maximum\n",
           countEqualToMaximum(b, 3));
    return 0;
}
