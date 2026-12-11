/* Check if every element of an array is even.
   Example: {2, 4, 6, 8} -> yes, {2, 3, 6} -> no. */
#include <stdio.h>

int containsOnlyEven(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            return 0;
        }
    }
    return 1;
}

static void test(const int arr[], int n) {
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], i + 1 < n ? ", " : "");
    }
    printf("} -> %s\n", containsOnlyEven(arr, n) ? "only even numbers" : "not only even numbers");
}

int main(void) {
    int a[] = {2, 4, 6, 8};
    int b[] = {2, 3, 6};
    int c[] = {-4, 0, 10};
    int d[] = {7};
    test(a, 4);
    test(b, 3);
    test(c, 3);
    test(d, 1);
    return 0;
}
