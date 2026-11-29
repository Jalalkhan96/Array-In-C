#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Even indices are 0, 2, 4, ...
    for (int i = 0; i < n; i += 2) {
        sum += arr[i];
    }

    printf("Sum of elements at even indices (0, 2, 4, ...): %d\n", sum);

    return 0;
}
