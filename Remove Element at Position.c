#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[100];
    if (n > 100) {
        printf("Maximum 100 elements allowed.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    int pos;
    printf("Enter the position to remove (1 to %d): ", n);
    if (scanf("%d", &pos) != 1 || pos < 1 || pos > n) {
        printf("Invalid position. Enter a value between 1 and %d.\n", n);
        return 1;
    }

    int removed = arr[pos - 1];
    for (int i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;

    printf("Removed element %d at position %d.\n", removed, pos);
    printf("Array after removal: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
