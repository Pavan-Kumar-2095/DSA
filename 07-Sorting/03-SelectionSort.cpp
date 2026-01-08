#include<stdio.h>
#include<stdlib.h>
#include<iostream>


void printingArray(int* A , int n){

    for(int i=0;i<n;i++){
        printf("%d  " , A[i]);
    }

    printf("\n");
}

void Selectionsort(int* A , int n){
    int indexOfMin , temp;
    printf("Running selection Sort \n");

    for(int i=0 ; i<n-1 ; i++){
        indexOfMin = i;

        for(int j=i+1; j<n; j++){
            if(A[j]<A[indexOfMin]){
                indexOfMin = j;
            }
        }

        temp = A[i];
        A[i] = A[indexOfMin];
        A[indexOfMin] = temp;
    }
}



int main(){

    int A[] = {1,2,5,6,12,54,625,7,23,9};
    int n = 10;
    printf("before sorting : ");
    printingArray(A,n);
    Selectionsort(A,n);
    printf("after sorting : ");
    printingArray(A,n);

    return 0;
}