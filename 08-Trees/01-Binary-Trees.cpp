#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *CreateNode(int data){
    struct Node *temp = new Node;
    temp->data = data;
    temp->left = NULL;
    temp->right =  NULL;

    return temp;
}
int main(){

    struct Node *p;
    p = new Node;
    p->data = 2;
    p->left = NULL;
    p->right = NULL;

    struct Node *p1;
    p1 = new Node;
    p1->data = 1;
    p1->left = NULL;
    p1->right = NULL;

    struct Node *p2;
    p = new Node;
    p2->data = 4;
    p2->left = NULL;
    p2->right = NULL;

    p->left = p1;
    p->right = p2;
    
    /*********************/

    struct Node *p5 = CreateNode(2);
    struct Node *p6 = CreateNode(1);
    struct Node *p7 = CreateNode(4);

    p5->left = p6;
    p5->right = p7;


    return 0;
}