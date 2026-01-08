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

// Deletion at first 

struct Node * DeleteAtfirst(struct Node *head){
    struct Node *ptr = head;

    head = head->next;
    free(ptr);

    return head;
};

// Deleting the element at a given index 

struct Node * DeleteAtIndex(struct Node *head , int index){
    struct Node *p = head;
    struct Node *q = head->next;

    for(int i = 0 ; i < index - 1 ; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);

    return head;
};

// Deletion at Last

struct Node * DeleteAtLast(struct Node *head){
    struct Node *p = head;
    struct Node *q = head->next;

    while(q->next != NULL){
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);

    return head;
};

// Deletion the element with a given value

struct Node * DeleteElement(struct Node *head , int value){
    struct Node *p = head;
    struct Node *q = head->next;
    while(q->data != value && q->next != NULL){
        p = p->next;
        q = q->next;
    }
    if(q->data == value){
        p->next = q->next;
        free(q);
    }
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
    head = DeleteAtfirst(head);
    head = DeleteAtIndex(head , 2);
    head = DeleteAtLast(head);
    head = DeleteElement(head , 14);
    cout<<" "<<endl;
    cout<<"After"<<endl;
    LinkedListTraversal(head); // All the  elements are deleted 
    return 0;
}