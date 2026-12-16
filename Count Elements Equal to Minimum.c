/* Count how many elements equal the minimum value in an array. */
#include <stdio.h>

int countEqualToMinimum(const int a[], int n) {
    if (n <= 0) return 0;
    int min = a[0], count = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < min) min = a[i];
    for (int i = 0; i < n; i++)
        if (a[i] == min) count++;
    return count;
}

int main(void) {
    int a[] = {4, 1, 7, 1, 9, 1};
    int b[] = {-2, 5, 3};
    printf("{4, 1, 7, 1, 9, 1} -> %d element(s) equal to minimum\n",
           countEqualToMinimum(a, 6));
    printf("{-2, 5, 3} -> %d element(s) equal to minimum\n",
           countEqualToMinimum(b, 3));
    return 0;
}
