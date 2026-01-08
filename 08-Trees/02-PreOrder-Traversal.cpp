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

void PreOrder_Traversal(struct Node *root){

    if(root != NULL){
        cout<<root->data<<endl;
        PreOrder_Traversal(root->left);
        PreOrder_Traversal(root->right);
    }

}
struct Node *CreateNode(int data){
    struct Node *temp = new Node;
    temp->data = data;
    temp->left = NULL;
    temp->right =  NULL;

    return temp;
}
int main(){

    struct Node *p = CreateNode(2);
    struct Node *p1 = CreateNode(1);
    struct Node *p2 = CreateNode(4);

    p->left = p1;
    p->right = p2;

    PreOrder_Traversal(p);

    return 0;
}