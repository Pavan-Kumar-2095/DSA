#include<stdio.h>
#include<stdlib.h>
#include<iostream>


void printingArray(int* A , int n){

    for(int i=0;i<n;i++){
        printf("%d  " , A[i]);
    }

    printf("\n");
}

void Insertionsort(int* A , int n){
    int Key,j;

    for(int i=1; i<=n-1;i++){
        Key = A[i];
        j = i-1;

        while(j>=0 && A[j]>Key){
            A[j+1] = A[j];
            j--;
        }
        A[j+1] = Key;
    }
}



int main(){

    int A[] = {1,2,5,6,12,54,625,7,23,9};
    int n = 10;
    printf("before sorting : ");
    printingArray(A,n);
    Insertionsort(A,n);
    printf("after sorting : ");
    printingArray(A,n);

    return 0;
}