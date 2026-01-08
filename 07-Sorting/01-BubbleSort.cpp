#include<stdio.h>
#include<stdlib.h>
#include<iostream>


void printingArray(int* A , int n){

    for(int i=0;i<n;i++){
        printf("%d  " , A[i]);
    }

    printf("\n");
}

void bubblesort(int* A , int n){
    int temp;

    for(int i=0; i<n-1;i++){
        printf("working on pass number %d \n" , i+1);

        for(int j=0; j<n-1-i; j++){

            if(A[j]>A[j+1]){
                temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
            }
        }
    }
}

void bubblesortAdaptive(int* A , int n){
    int temp;
    int isSorted = 0;
    for(int i=0; i<n-1;i++){
        printf("working on pass number %d\n" , i+1);
        isSorted = 1;
        for(int j=0; j<n-1-i; j++){

            if(A[j]>A[j+1]){
                temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
                isSorted = 0;
            }
        }
        if(isSorted){
            return;
        }
    }
}

int main(){

    int A[] = {1,2,5,6,12,54,625,7,23,9};
    int B[] = {0,1,2,3,4,5,6,7,8,9};
    int n = 10;
    printingArray(A,n);
    bubblesort(A,n);
    printingArray(A,n);

    printingArray(B,n);
    bubblesortAdaptive(B,n);
    printingArray(B,n);

    return 0;
}

