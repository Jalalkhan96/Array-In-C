#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int found = 0, duplicate = 0;
    for (int i = 0; i < n && !found; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                found = 1;
                duplicate = arr[i];
                break;
            }
        }
    }

    if (found) {
        printf("Yes, the array contains duplicates (%d appears more than once).\n", duplicate);
    } else {
        printf("No, the array contains no duplicates.\n");
    }

    return 0;
}
