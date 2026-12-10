#include <stdio.h>

// Check if Array Contains Only Prime Numbers.c
// Checks whether every element of an integer array is a prime number.
// A prime number is greater than 1 and divisible only by 1 and itself.
// An empty array is not considered to contain only primes.

int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    if (num == 2) {
        return 1;
    }
    if (num % 2 == 0) {
        return 0;
    }
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int allPrimes(int arr[], int size) {
    if (size <= 0) {
        return 0;
    }
    for (int i = 0; i < size; i++) {
        if (!isPrime(arr[i])) {
            return 0;
        }
    }
    return 1;
}

void printArray(int arr[], int size) {
    printf("{");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("}");
}

int main() {
    int arr1[] = {2, 3, 5, 7, 11};
    int arr2[] = {2, 4, 5};
    int arr3[] = {1, 2, 3};
    int arr4[] = {13};
    int arr5[] = {4, 6, 8, 9, 10};

    printArray(arr1, 5);
    printf(" -> %s\n", allPrimes(arr1, 5) ? "contains only prime numbers"
                                          : "does NOT contain only prime numbers");

    printArray(arr2, 3);
    printf(" -> %s\n", allPrimes(arr2, 3) ? "contains only prime numbers"
                                          : "does NOT contain only prime numbers");

    printArray(arr3, 3);
    printf(" -> %s\n", allPrimes(arr3, 3) ? "contains only prime numbers"
                                          : "does NOT contain only prime numbers");

    printArray(arr4, 1);
    printf(" -> %s\n", allPrimes(arr4, 1) ? "contains only prime numbers"
                                          : "does NOT contain only prime numbers");

    printArray(arr5, 5);
    printf(" -> %s\n", allPrimes(arr5, 5) ? "contains only prime numbers"
                                          : "does NOT contain only prime numbers");

    return 0;
}
