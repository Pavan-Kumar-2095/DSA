#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;
 
struct stack{
    int size ;
    int top;
    int * arr;
};
 
int isEmpty(struct stack* ptr){
    if(ptr->top == -1){
            return 1;
        }
        else{
            return 0;
        }
}
 
int isFull(struct stack* ptr){
    if(ptr->top == ptr->size - 1){
        return 1;
    }
    else{
        return 0;
    }
}
 
void push(struct stack* ptr, int val){
    if(isFull(ptr)){
        cout<<"Stack Overflow! Cannot push %d to the stack\n"<<val<<endl;
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}
 
int pop(struct stack* ptr){
    if(isEmpty(ptr)){
        cout<<"Stack Underflow! Cannot pop from the stack\n"<<endl;
        return -1;
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
 
int main(){
    struct stack *sp = new stack;
    sp->size = 10;
    sp->top = -1;
    sp->arr = new int[sp->size];
    cout<<"Stack has been created successfully\n"<<endl;

    cout<<"Before pushing , Empty: "<<isEmpty(sp)<<endl;;
    cout<<"Before pushing , Full: "<<isFull(sp)<<endl;

    push(sp, 1);
    push(sp, 23);
    push(sp, 99);
    push(sp, 75);
    push(sp, 3);
    push(sp, 64);
    push(sp, 57);
    push(sp, 46);
    push(sp, 89);
    push(sp, 6);

    cout<<"after pushing , Full: "<< isFull(sp)<<endl;
    cout<<"after pushing , Empty: "<< isEmpty(sp)<<endl;

    cout<<"Popped"<<pop(sp)<< " from the stack"<<endl; 
    cout<<"Popped"<<pop(sp)<< " from the stack"<<endl; 
    cout<<"Popped"<<pop(sp)<< " from the stack"<<endl; 

    cout<<"after poping , Full: "<<isFull(sp)<<endl;
    cout<<"after poping , Empty: "<< isEmpty(sp)<<endl;
    return 0;
}