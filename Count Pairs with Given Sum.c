/* Count pairs (i < j) whose values add up to a given sum. */
#include <stdio.h>

int countPairsWithSum(const int a[], int n, int target) {
    int count = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] + a[j] == target) count++;
    return count;
}

int main(void) {
    int a[] = {1, 5, 7, -1, 5};
    int b[] = {2, 2, 2};
    printf("{1, 5, 7, -1, 5}, sum 6 -> %d pair(s)\n",
           countPairsWithSum(a, 5, 6));
    printf("{2, 2, 2}, sum 4 -> %d pair(s)\n",
           countPairsWithSum(b, 3, 4));
    printf("{2, 2, 2}, sum 9 -> %d pair(s)\n",
           countPairsWithSum(b, 3, 9));
    return 0;
}
