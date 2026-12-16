/* Move positive numbers to the front, keeping the relative order
   of both groups (stable partition); zero stays with the rest. */
#include <stdio.h>

void movePositivesToFront(int a[], int n) {
    int temp[100], k = 0;
    for (int i = 0; i < n; i++)
        if (a[i] > 0) temp[k++] = a[i];
    for (int i = 0; i < n; i++)
        if (a[i] <= 0) temp[k++] = a[i];
    for (int i = 0; i < n; i++) a[i] = temp[i];
}

static void printArray(const int a[], int n) {
    printf("{");
    for (int i = 0; i < n; i++)
        printf("%d%s", a[i], i + 1 < n ? ", " : "");
    printf("}\n");
}

int main(void) {
    int a[] = {-1, 2, -3, 4, 0, 5};
    int b[] = {-5, -2, -9};
    movePositivesToFront(a, 6);
    printArray(a, 6);
    movePositivesToFront(b, 3);
    printArray(b, 3);
    return 0;
}
