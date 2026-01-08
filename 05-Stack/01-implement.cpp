#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;
 
struct stack
{
    int size;
    int top;
    int *arr;
};
 
int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
 
int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
 
int main()
{
    // struct stack s;
    // s.size = 80;
    // s.top = -1;
    // s.arr = (int *) malloc(s.size * sizeof(int));
 
    struct stack *s = new stack;
    s->size = 80;
    s->top = -1;
    s->arr = new int[s->size];

    // s->arr[0] = 7;
    // s->top++;

    if(isEmpty(s)){
        cout<<"The stack is empty"<<endl;
    }
    else{
        cout<<"The stack is not empty"<<endl;
    }
 
    return 0;
}