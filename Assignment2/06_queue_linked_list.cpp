#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Queue {
    Node* frontNode;
    Node* rearNode;
public:
    Queue() : frontNode(NULL), rearNode(NULL) {}
    void enqueue(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;
        if (!rearNode) frontNode = rearNode = newNode;
        else {
            rearNode->next = newNode;
            rearNode = newNode;
        }
    }
    void dequeue() {
        if (!frontNode) {
            cout << "Queue underflow\n";
            return;
        }
        cout << "Removed " << frontNode->data << "\n";
        Node* temp = frontNode;
        frontNode = frontNode->next;
        if (!frontNode) rearNode = NULL;
        delete temp;
    }
    void front() {
        if (!frontNode) cout << "Queue is empty\n";
        else cout << "Front = " << frontNode->data << "\n";
    }
};

int main() {
    Queue q;
    int choice, value;
    do {
        cout << "\n1.Enqueue 2.Dequeue 3.Front 4.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Value: "; cin >> value;
            q.enqueue(value);
        } else if (choice == 2) q.dequeue();
        else if (choice == 3) q.front();
    } while (choice != 4);
    return 0;
}
