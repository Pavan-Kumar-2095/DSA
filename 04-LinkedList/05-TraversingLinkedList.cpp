#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

struct Node{
    int data;
    struct Node *next;
};

void LinkedListTraversal(struct Node *ptr){
    while(ptr != NULL){
        cout<<"element : "<<ptr->data<<endl;
        ptr = ptr->next;
    }
}

int main(){
    struct Node * head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;

    //Allocate memory for nodes in the linked list in Heap;
    // head = (struct Node *)malloc(sizeof(struct Node));********* in c language

    head = new Node;
    second = new Node;
    third = new Node;
    fourth = new Node;

    //Link first and second nodes

    head->data = 7;
    head->next = second;

    //Link second and third nodes

    second->data = 14;
    second->next = third;

    //Link third and fourth nodes

    third->data = 21;
    third->next = fourth;

    //Link fourth nodes

    fourth->data = 28;
    fourth->next = NULL;

    LinkedListTraversal(head);

    return 0;
}
