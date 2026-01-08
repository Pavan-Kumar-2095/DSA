#include <stdio.h>
#include <stdlib.h>

void printingArray(int* A, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d  ", A[i]);
    }
    printf("\n");
}

void merge(int A[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = 0;
    int* B = (int*)malloc((high - low + 1) * sizeof(int)); // Dynamically allocate memory for B

    while (i <= mid && j <= high) {
        if (A[i] < A[j]) {
            B[k++] = A[i++];
        } else {
            B[k++] = A[j++];
        }
    }

    while (i <= mid) {
        B[k++] = A[i++];
    }
    
    while (j <= high) {
        B[k++] = A[j++];
    }

    // Copy the sorted elements back to the original array
    for (i = low; i <= high; i++) {
        A[i] = B[i - low]; // Correctly copying from B to A
    }

    free(B); // Free allocated memory
}

void Mergesort(int A[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        Mergesort(A, low, mid);
        Mergesort(A, mid + 1, high);
        merge(A, low, mid, high);
    }
}

int main() {
    int A[] = {1, 54, 625, 6, 5, 2, 12};
    int n = sizeof(A) / sizeof(A[0]); // Dynamically determine the size of the array
    printingArray(A, n);
    Mergesort(A, 0, n - 1);
    printingArray(A, n);

    return 0;
}