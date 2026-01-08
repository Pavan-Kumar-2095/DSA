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

void PostOrder_Traversal(struct Node *root){

    if(root != NULL){
        PostOrder_Traversal(root->left);
        PostOrder_Traversal(root->right);
        cout<<root->data<<endl;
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

    PostOrder_Traversal(p);

    return 0;
}