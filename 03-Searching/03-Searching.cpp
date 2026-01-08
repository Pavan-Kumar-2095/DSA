#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

int LinearSearch(int arr[] , int size , int element){
    for(int i = 0 ; i< size ; i++ ){
        if(arr[i] == element){
            return i ;
        }
    }
    return -1;
}

int BinarySearch(int arr[] , int size , int element){
    
    int low , mid ,high;
    low = 0;
    high = size-1;

    while(low<=high){
        mid = (low + high)/2;

        if(arr[mid] == element){
            return mid;
        }

        if(arr[mid] < element){
            low = mid + 1;
        }

        else{
            high = mid - 1;
        }
    }
     return -1;
}

int main(){

    // unsorted  & sorted array for linear search

    int arr[] = {1,3,5,56,4,23,5,546,34,56};
    int size = sizeof(arr)/sizeof(int);
    int element = 546;
    int SearchIndex = LinearSearch(arr , size , element);


    //sorted array for binary search

    // int arr[] = {1,3,5,56,64,74,123,225};
    // int size = sizeof(arr)/sizeof(int);
    // int element = 64;
    // int SearchIndex = BinarySearch(arr,size,element);

    cout<<"The element "<<element<< " was found at index " << SearchIndex<<endl;

    return 0;
}
