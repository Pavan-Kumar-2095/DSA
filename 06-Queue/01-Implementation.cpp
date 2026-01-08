#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;


struct Queue {
    int size;
    int frontend;
    int backend;
    int *arr;
};

int isFull(struct Queue *q){
    if(q->backend == q->size - 1){
        return 1;
    }
    return 0;
}

void enqueue (struct Queue *q , int val){
    if(isFull(q)){
        cout<<"this queue is full"<<endl;
    }

    else{
        q->backend++;
        q->arr[q->backend] = val;
        cout<<"enqueued "<<val<<endl;
    }
}



int isEmpty(struct Queue *q){
    if(q->backend == q->frontend){
        return 1;
    }
    return 0;
}

int dequeue(struct Queue *q){
    int a = -1;
    if(isEmpty(q)){
        cout<<"this queue is empty"<<endl;
    }

    else{
        q->frontend++;
        a = q->arr[q->frontend];
    }
    return a;
}


int main(){
    struct Queue q;
    q.size = 4;
    q.frontend = q.backend = 0;
    q.arr = new int[q.size];

    enqueue(&q , 12);
    enqueue(&q , 13);
    enqueue(&q , 14);
    enqueue(&q , 15);

    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;


}