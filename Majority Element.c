// Majority Element.c
// Finds the element that appears more than n/2 times in an array, if any.
// Uses the Boyer-Moore voting algorithm (one pass to find a candidate,
// one pass to verify it), so no extra array is needed.

#include <stdio.h>

int majorityElement(int arr[], int n, int *found) {
    int candidate = arr[0];
    int count = 1;
    int i, occurrences = 0;

    for (i = 1; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        } else if (count == 0) {
            candidate = arr[i];
            count = 1;
        } else {
            count--;
        }
    }

    for (i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            occurrences++;
        }
    }

    if (occurrences > n / 2) {
        *found = 1;
        return candidate;
    }
    *found = 0;
    return 0;
}

int main() {
    int arr1[] = {2, 2, 1, 1, 1, 2, 2};
    int arr2[] = {3, 3, 4, 2, 4, 4, 2, 4, 4};
    int arr3[] = {1, 2, 3, 4, 5};
    int found, result;

    result = majorityElement(arr1, 7, &found);
    if (found) {
        printf("Majority element of {2, 2, 1, 1, 1, 2, 2}: %d\n", result);
    } else {
        printf("No majority element in {2, 2, 1, 1, 1, 2, 2}\n");
    }

    result = majorityElement(arr2, 9, &found);
    if (found) {
        printf("Majority element of {3, 3, 4, 2, 4, 4, 2, 4, 4}: %d\n", result);
    } else {
        printf("No majority element in {3, 3, 4, 2, 4, 4, 2, 4, 4}\n");
    }

    result = majorityElement(arr3, 5, &found);
    if (found) {
        printf("Majority element of {1, 2, 3, 4, 5}: %d\n", result);
    } else {
        printf("No majority element in {1, 2, 3, 4, 5}\n");
    }
    return 0;
}
