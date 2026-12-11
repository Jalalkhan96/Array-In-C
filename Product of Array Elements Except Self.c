/* For each position, compute the product of all elements except the one
   at that position (without using division, so zeros work too).
   Example: {1, 2, 3, 4} -> {24, 12, 8, 6}. */
#include <stdio.h>

void productExceptSelf(const int arr[], int n, long out[]) {
    long prefix = 1;
    for (int i = 0; i < n; i++) {
        out[i] = prefix;
        prefix *= arr[i];
    }
    long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        out[i] *= suffix;
        suffix *= arr[i];
    }
}

static void test(const int arr[], int n) {
    long out[16];
    productExceptSelf(arr, n, out);
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], i + 1 < n ? ", " : "");
    }
    printf("} -> {");
    for (int i = 0; i < n; i++) {
        printf("%ld%s", out[i], i + 1 < n ? ", " : "");
    }
    printf("}\n");
}

int main(void) {
    int a[] = {1, 2, 3, 4};
    int b[] = {2, 3, 4};
    int c[] = {1, 0, 3};
    int d[] = {-1, 2, -3};
    test(a, 4);
    test(b, 3);
    test(c, 3);
    test(d, 3);
    return 0;
}
