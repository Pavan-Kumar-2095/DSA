#include <iostream>

using std::cout;
using std::endl;

struct Node {
    int data;
    Node *next;
};

Node *f = NULL; 
Node *r = NULL; 

void linkedListTraversal(Node *ptr) {
    cout << "Printing the elements of this linked list:\n";
    while (ptr != NULL) {
        cout << "Element: " << ptr->data << endl;
        ptr = ptr->next;
    }
}

void enqueue(int val) {
    Node *n = new Node; 
    if (n == NULL) {
        cout << "Queue is Full" << endl;
    } else {
        n->data = val;
        n->next = NULL;
        if (f == NULL) {
            f = r = n; 
        } else {
            r->next = n; 
            r = n; 
        }
        cout << "Enqueued: " << val << endl;
    }
}

int dequeue() {
    int val = -1;
    if (f == NULL) {
        cout << "Queue is Empty" << endl;
    } else {
        Node *ptr = f; 
        f = f->next; 
        val = ptr->data;
        delete ptr; 
    }
    return val;
}

int main() {
    
    enqueue(34);
    enqueue(4);
    enqueue(7);
    enqueue(17);

    linkedListTraversal(f); 

    cout << "Dequeuing element: " << dequeue() << endl;
    cout << "Dequeuing element: " << dequeue() << endl;
    cout << "Dequeuing element: " << dequeue() << endl;
    cout << "Dequeuing element: " << dequeue() << endl; 

    linkedListTraversal(f); 

    return 0;
}
