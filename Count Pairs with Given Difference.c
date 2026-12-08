#include <stdio.h>
#include <stdlib.h>

// Count the unordered pairs (i < j) in an array whose absolute
// difference equals a given value. For example in {1, 5, 3, 4, 2} there
// are 3 pairs with difference 2: (1, 3), (5, 3) and (4, 2).

int countPairsWithDifference(int arr[], int n, int diff)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int d = arr[i] - arr[j];
            if (d < 0)
                d = -d;
            if (d == diff)
                count++;
        }
    }
    return count;
}

void printArray(int arr[], int n)
{
    printf("{");
    for (int i = 0; i < n; i++)
        printf("%d%s", arr[i], i < n - 1 ? ", " : "");
    printf("}");
}

int main()
{
    int arr1[] = {1, 5, 3, 4, 2};
    int arr2[] = {1, 2, 3, 4, 5};
    int arr3[] = {1, 1, 1};
    int arr4[] = {1, 2, 3};

    printArray(arr1, 5);
    printf(", difference 2 -> %d pairs\n", countPairsWithDifference(arr1, 5, 2));

    printArray(arr2, 5);
    printf(", difference 1 -> %d pairs\n", countPairsWithDifference(arr2, 5, 1));

    printArray(arr3, 3);
    printf(", difference 0 -> %d pairs\n", countPairsWithDifference(arr3, 3, 0));

    printArray(arr4, 3);
    printf(", difference 5 -> %d pairs\n", countPairsWithDifference(arr4, 3, 5));

    return 0;
}
