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

    // Odd indices (0-based): 1, 3, 5, ...
    int sum = 0;
    printf("Elements at odd indices: ");
    for (int i = 1; i < n; i += 2) {
        printf("%d ", arr[i]);
        sum += arr[i];
    }
    printf("\nSum of elements at odd indices = %d\n", sum);
    return 0;
}
