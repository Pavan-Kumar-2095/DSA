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

// Insert at first 

struct Node * insertAtfirst(struct Node *head , int data){
    struct Node *ptr = new Node;

    ptr->data = data;
    ptr->next = head;

    return ptr;
};

// Insert at Index

struct Node * insertAtIndex(struct Node *head , int data , int index){
    struct Node *ptr = new Node;

    struct Node *P = head;
    int i = 0;
    while (i  != index - 1)
    {
        P = P->next;
        i++;
    }

    ptr->data = data;
    ptr->next = P->next;
    P->next = ptr;

    return head;
};

// Insert at end

struct Node * insertAtEnd(struct Node *head , int data){
    struct Node *ptr = new Node;

    ptr->data = data;
    struct Node *P = head;

    while (P->next != NULL){
        P=P->next;
    }
    P->next = ptr;
    ptr->next = NULL;
    return head;
};

// Inset After Node

struct Node * insertAfterNode(struct Node *head ,struct Node *prevNode , int data ){
    struct Node *ptr = new Node;

    ptr->data = data;
    ptr->next = prevNode->next;
    prevNode->next = ptr;

    return head;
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

    cout<<"Before"<<endl;
    LinkedListTraversal(head);
    head = insertAtfirst(head,56);
    head = insertAtIndex(head,56 , 4);
    head = insertAtEnd(head,56);
    head = insertAfterNode(head, second , 56);
    cout<<"After"<<endl;
    LinkedListTraversal(head);
    return 0;
}