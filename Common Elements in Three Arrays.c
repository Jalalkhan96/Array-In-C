/* Find the elements common to three sorted arrays.
   Uses three pointers, one per array: advance the pointer(s) holding
   the smallest value; when all three match, that value is common.
   Runs in O(n1 + n2 + n3) time, O(1) extra space. */

#include <stdio.h>

void commonElements(int a[], int n1, int b[], int n2, int c[], int n3) {
    int i = 0, j = 0, k = 0;
    int found = 0;

    while (i < n1 && j < n2 && k < n3) {
        if (a[i] == b[j] && b[j] == c[k]) {
            printf("%d ", a[i]);
            found = 1;
            i++;
            j++;
            k++;
        } else if (a[i] < b[j]) {
            i++;
        } else if (b[j] < c[k]) {
            j++;
        } else {
            k++;
        }
    }

    if (!found) {
        printf("none");
    }
    printf("\n");
}

int main() {
    int a1[] = {1, 5, 10, 20, 40, 80};
    int b1[] = {6, 7, 20, 80, 100};
    int c1[] = {3, 4, 15, 20, 30, 70, 80, 120};

    int a2[] = {1, 2, 3};
    int b2[] = {4, 5, 6};
    int c2[] = {7, 8, 9};

    printf("Common elements: ");
    commonElements(a1, 6, b1, 5, c1, 8);   /* 20 80 */

    printf("Common elements: ");
    commonElements(a2, 3, b2, 3, c2, 3);   /* none */

    return 0;
}
