#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

void display(int arr[] , int n){

    //code for traversal

    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<endl;
    }
    cout<<endl;
}


int indInsertion(int arr[] , int size , int element , int capacity , int index){

    //code for insertion
    if(size >= capacity){
        return -1;
    }

    for(int i = size-1 ; i>=index ; i--){
        arr[i+1] = arr[i];
    }
    arr[index] = element;
    return 1;
}

int inddeletion(int arr[] , int size ,  int index){

    //code for deletion
    
    for(int i = index ; i<size-1 ; i++){
        arr[i] = arr[i+1];
    }
}

int main(){

    int arr[100] = {7,8,12,27,88};
    int size = 5;
    int element = 45; 
    int index = 1 ; 
    display(arr,size);
    // indInsertion(arr,size,element,100,index);
    // size += 1;
    inddeletion(arr,size,index);
    size -= 1;
    display(arr,size);
    return 0;
}