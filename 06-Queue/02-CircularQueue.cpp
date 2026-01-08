#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;


struct CircularQueue {
    int size;
    int frontend;
    int backend;
    int *arr;
};

int isEmpty(struct CircularQueue *q){
    if(q->backend == q->frontend){
        return 1;
    }
    return 0;
}

int isFull(struct CircularQueue *q){
    if((q->backend + 1)%q->size == q->size - 1){
        return 1;
    }
    return 0;
}

void enqueue (struct CircularQueue  *q , int val){
    if(isFull(q)){
        cout<<"this queue is full"<<endl;
    }

    else{
        q->backend = (q->backend+1)%q->size;
        q->arr[q->backend] = val;
        cout<<"enqueued "<<val<<endl;
    }
}

int dequeue(struct CircularQueue *q){
    int a = -1;
    if(isEmpty(q)){
        cout<<"this queue is empty"<<endl;
    }

    else{
        q->frontend = (q->frontend+1)%q->size;
        a = q->arr[q->frontend];
    }
    return a;
}

int main(){
    struct CircularQueue q;
    q.size = 10;
    q.frontend = q.backend = 0;
    q.arr = new int[q.size];

    enqueue(&q , 12);
    enqueue(&q , 13);
    enqueue(&q , 14);
    enqueue(&q , 15);
    enqueue(&q , 16);
    enqueue(&q , 17);
    enqueue(&q , 18);
    enqueue(&q , 19);
    enqueue(&q , 20);

    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;
    cout<<"dequeuing element  "<<dequeue(&q)<<endl;


}