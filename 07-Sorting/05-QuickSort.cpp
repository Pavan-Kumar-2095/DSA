#include <stdio.h>
#include <stdlib.h>

void printingArray(int* A, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d  ", A[i]);
    }
    printf("\n");
}

int partition(int A[], int low, int high) {
    int pivot = A[low];
    int i = low + 1;
    int j = high;
    int temp;

    do {
        while (i <= high && A[i] <= pivot) {
            i++;
        }

        while (j >= low && A[j] > pivot) {
            j--;
        }

        if (i < j) {
            // Swap A[i] and A[j]
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        }
    } while (i < j);
    
    // Swap pivot with A[j]
    temp = A[low];
    A[low] = A[j];
    A[j] = temp;

    return j;  // Return the pivot index
}

void Quicksort(int A[], int low, int high) {
    int partitionIndex;

    if (low < high) {
        partitionIndex = partition(A, low, high);
        Quicksort(A, low, partitionIndex - 1);  // Corrected
        Quicksort(A, partitionIndex + 1, high);  // Corrected
    }
}

int main() {
    int A[] = {1, 2, 5, 6, 12, 54, 625, 7, 23, 9};
    int n = sizeof(A) / sizeof(A[0]);  // Dynamic size determination
    printingArray(A, n);
    Quicksort(A, 0, n - 1);
    printingArray(A, n);

    return 0;
}