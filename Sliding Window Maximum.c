#include <stdio.h>

// Sliding window maximum: print the largest element of every window of
// size k as the window slides across the array. For example in
// {1, 3, -1, -3, 5, 3, 6, 7} with k = 3 the maxima are 3, 3, 5, 5, 6, 7.
// Window size must be between 1 and the array size.

void slidingWindowMaximum(int arr[], int n, int k)
{
    if (k < 1 || k > n)
    {
        printf("Invalid window size %d for an array of %d elements\n", k, n);
        return;
    }
    for (int i = 0; i <= n - k; i++)
    {
        int max = arr[i];
        for (int j = 1; j < k; j++)
        {
            if (arr[i + j] > max)
                max = arr[i + j];
        }
        printf("%d ", max);
    }
    printf("\n");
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
    int arr1[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int arr2[] = {9, 7, 5, 3, 1};
    int arr3[] = {4, 2, 8};

    printArray(arr1, 8);
    printf(", k = 3 -> ");
    slidingWindowMaximum(arr1, 8, 3);

    printArray(arr2, 5);
    printf(", k = 2 -> ");
    slidingWindowMaximum(arr2, 5, 2);

    printArray(arr3, 3);
    printf(", k = 1 -> ");
    slidingWindowMaximum(arr3, 3, 1);

    printArray(arr3, 3);
    printf(", k = 3 -> ");
    slidingWindowMaximum(arr3, 3, 3);

    printArray(arr3, 3);
    printf(", k = 5 -> ");
    slidingWindowMaximum(arr3, 3, 5);

    return 0;
}
