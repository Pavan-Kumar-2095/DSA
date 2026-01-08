#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

struct myArray{
    int total_size;
    int used_size;
    int * ptr;
};

void CreateArray(struct myArray * a , int tsize , int usize){

    //(*a).total_size = tsize ;
    //(*a).used_size = usize ;
    //(*a).ptr = new int(tsize);

    a->total_size = tsize ;
    a->used_size = usize ;
    a->ptr = new int(tsize);
}

void show(struct myArray * a){
    for(int i = 0 ; i < a->used_size ; i++){
        cout<<(a->ptr)[i]<<endl;
    }
}

void setval(struct myArray * a){
    int n;
    for(int i = 0 ; i < a->used_size ; i++){
        cout<<"enter element "<<i<<":";
        cin>>n;
        (a->ptr)[i] = n;
    }
}

int main(){

    struct myArray marks;
    CreateArray(&marks  , 10 , 2);
    cout<<"we are running setval now"<<endl;
    setval(&marks);

    cout<<"we are running show now"<<endl;
    show(&marks);
}

