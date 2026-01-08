#include <iostream>
#include <limits.h>

using std::cout;
using std::cin;
using std::endl;

struct Node {
    int data;
    Node *left;
    Node *right;
};


bool isBSTUtil(Node* node, int minValue, int maxValue) {
    if (node == NULL) {
        return true;
    }
    if (node->data < minValue || node->data > maxValue) {
        return false; 
    }
    
    return isBSTUtil(node->left, minValue, node->data - 1) &&
           isBSTUtil(node->right, node->data + 1, maxValue);
}


bool isBST(Node* root) {
    return isBSTUtil(root, INT_MIN, INT_MAX);
}

struct Node *Search(struct Node *root , int data){
    if(root == NULL){
        return NULL;
    }
    if(data == root->data){
        return root;
    }
    else if(data < root->data){
        return Search(root->left,data);
    }
    else{
        return Search(root->right,data);
    }
}

Node* CreateNode(int data) {
    Node* temp = new Node;
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

int main() {
    Node* p = CreateNode(2);
    Node* p1 = CreateNode(1);
    Node* p2 = CreateNode(4);

    p->left = p1;
    p->right = p2;

    if (isBST(p)) {
        cout << "The tree is a BST." << endl;
        struct Node *n = Search(p,3);
        if(n != NULL){
            cout<<"data found = "<<n->data;
        }
        else{
            cout<<"data not found = "<<n->data;
        }
    } else {
        cout << "The tree is NOT a BST." << endl;
    }

    

    return 0;
}
