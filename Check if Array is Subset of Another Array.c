#include <stdio.h>

// Check whether one array is a subset of another array. Every element
// of the subset must appear in the main array at least as many times as
// it appears in the subset. For example {1, 2, 3} is a subset of
// {1, 2, 3, 4, 5}, but {1, 1, 2} is not a subset of {1, 2, 3} because
// the main array has only one 1. An empty array is a subset of any array.

int countOccurrences(int arr[], int n, int value)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == value)
            count++;
    }
    return count;
}

// Returns 1 if sub[] is a subset of main[], 0 otherwise.
int isSubset(int sub[], int subSize, int main[], int mainSize)
{
    for (int i = 0; i < subSize; i++)
    {
        // Skip values already checked so duplicates are counted once.
        int alreadyChecked = 0;
        for (int j = 0; j < i; j++)
        {
            if (sub[j] == sub[i])
            {
                alreadyChecked = 1;
                break;
            }
        }
        if (alreadyChecked)
            continue;
        if (countOccurrences(sub, subSize, sub[i])
                > countOccurrences(main, mainSize, sub[i]))
            return 0;
    }
    return 1;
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
    int main1[] = {1, 2, 3, 4, 5};
    int sub1[] = {1, 2, 3};
    int sub2[] = {1, 2, 6};
    int sub3[] = {1, 1, 2};
    int main2[] = {1, 1, 2, 3};
    int sub4[] = {5};

    printArray(sub1, 3);
    printf(" subset of ");
    printArray(main1, 5);
    printf(" -> %s\n", isSubset(sub1, 3, main1, 5) ? "yes" : "no");

    printArray(sub2, 3);
    printf(" subset of ");
    printArray(main1, 5);
    printf(" -> %s\n", isSubset(sub2, 3, main1, 5) ? "yes" : "no");

    printArray(sub3, 3);
    printf(" subset of ");
    printArray(main1, 5);
    printf(" -> %s\n", isSubset(sub3, 3, main1, 5) ? "yes" : "no");

    printArray(sub3, 3);
    printf(" subset of ");
    printArray(main2, 4);
    printf(" -> %s\n", isSubset(sub3, 3, main2, 4) ? "yes" : "no");

    printArray(sub4, 1);
    printf(" subset of ");
    printArray(main1, 5);
    printf(" -> %s\n", isSubset(sub4, 1, main1, 5) ? "yes" : "no");

    printf("{} subset of ");
    printArray(main1, 5);
    printf(" -> %s\n", isSubset(NULL, 0, main1, 5) ? "yes" : "no");

    return 0;
}
