#include <stdio.h>

int containsConsecutiveNumbers(const int arr[], int size) {
    if (size <= 1) {
        return 1;
    }
    int min = arr[0];
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }
    if (max - min + 1 != size) {
        return 0;
    }
    for (int value = min; value <= max; value++) {
        int found = 0;
        for (int i = 0; i < size; i++) {
            if (arr[i] == value) {
                found = 1;
                break;
            }
        }
        if (!found) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int first[] = {3, 1, 2, 4};
    int second[] = {5, 7, 6, 8};
    int third[] = {1, 2, 4};
    int fourth[] = {2, 2, 3};

    printf("{3, 1, 2, 4}: %s\n", containsConsecutiveNumbers(first, 4) ? "Yes" : "No");
    printf("{5, 7, 6, 8}: %s\n", containsConsecutiveNumbers(second, 4) ? "Yes" : "No");
    printf("{1, 2, 4}: %s\n", containsConsecutiveNumbers(third, 3) ? "Yes" : "No");
    printf("{2, 2, 3}: %s\n", containsConsecutiveNumbers(fourth, 3) ? "Yes" : "No");
    return 0;
}
