/* Move odd numbers to the front, keeping relative order (stable). */
#include <stdio.h>

void moveOddToFront(int a[], int n) {
    int tmp[100], pos = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0) tmp[pos++] = a[i];
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0) tmp[pos++] = a[i];
    for (int i = 0; i < n; i++) a[i] = tmp[i];
}

int main(void) {
    int a[] = {2, 3, 4, 5, 6, 7};
    int b[] = {-2, -3, 0, 8, 9};
    moveOddToFront(a, 6);
    printf("{2, 3, 4, 5, 6, 7} ->");
    for (int i = 0; i < 6; i++) printf(" %d", a[i]);
    printf("\n");
    moveOddToFront(b, 5);
    printf("{-2, -3, 0, 8, 9} ->");
    for (int i = 0; i < 5; i++) printf(" %d", b[i]);
    printf("\n");
    return 0;
}
