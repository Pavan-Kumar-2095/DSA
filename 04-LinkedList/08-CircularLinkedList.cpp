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

void LinkedListTraversal(struct Node *head){
    struct Node *ptr = head;
    do{
        cout<<ptr->data<<endl;
        ptr = ptr->next;
    }while(ptr != head);
}

struct Node *insertAtfirst(struct Node *head , int data){
    struct Node *ptr = new Node;
    ptr->data = data;

    struct Node *p = head->next;
    while(p->next != head){
        p = p->next;
    }

    p->next = ptr;
    ptr->next = head;
    head = ptr;

    return head;
}

int main(){
    struct Node *head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;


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
    fourth->next = head;

    cout<<"before"<<endl;
    LinkedListTraversal(head);
    head = insertAtfirst(head , 54);
    cout<<"After"<<endl;
    LinkedListTraversal(head);
    

    return 0;
}