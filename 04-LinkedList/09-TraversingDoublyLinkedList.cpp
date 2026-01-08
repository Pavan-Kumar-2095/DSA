#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

struct Node{
    int data;
    struct Node *prev;
    struct Node *next;
};


void LinkedListTraversal(struct Node *ptr){
    while(ptr != NULL){
        cout<<"element : "<<ptr->data<<endl;
        ptr = ptr->next;
    }
};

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

    head->prev = NULL;
    head->data = 7;
    head->next = second;

    //Link second and third nodes

    second->prev = head;
    second->data = 14;
    second->next = third;

    //Link third and fourth nodes

    third->prev = second;
    third->data = 21;
    third->next = fourth;

    //Link fourth nodes

    fourth->prev = third;
    fourth->data = 28;
    fourth->next = NULL;

    LinkedListTraversal(head);
    // head = DeleteAtfirst(head);
    // head = DeleteAtIndex(head , 2);
    // head = DeleteAtLast(head);
    return 0;
}