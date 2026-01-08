#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void printingArray(int* A, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d  ", A[i]);
    }
    printf("\n");
}

int Maximum(int A[], int n) {
    int max = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (max < A[i]) {
            max = A[i];
        }
    }

    return max;
}

void Countsort(int A[], int n) {
    int max = Maximum(A, n);
    int* Count = (int*)malloc((max + 1) * sizeof(int));

    // Initialize Count array to 0
    for (int i = 0; i <= max; i++) {
        Count[i] = 0;
    }

    // Count occurrences of each value in A
    for (int i = 0; i < n; i++) {
        Count[A[i]]++;
    }

    // Copy the sorted elements back to A
    int j = 0;
    for (int i = 0; i <= max; i++) {
        while (Count[i] > 0) {
            A[j++] = i;
            Count[i]--; // Decrease the count
        }
    }

    free(Count); // Free allocated memory
}

int main() {
    int A[] = {1, 2, 5, 6, 12, 54, 625, 7, 23, 9};
    int n = sizeof(A) / sizeof(A[0]);  // Dynamic size determination
    printingArray(A, n);
    Countsort(A, n);
    printingArray(A, n);

    return 0;
}
