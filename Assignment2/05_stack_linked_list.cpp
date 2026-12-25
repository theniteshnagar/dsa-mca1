#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
    Node* topNode;
public:
    Stack() : topNode(0) {}
    void push(int value) {
        topNode = new Node{value, topNode};
    }
    void pop() {
        if (!topNode) {
            cout << "Stack underflow\n";
            return;
        }
        cout << "Popped " << topNode->data << "\n";
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
    }
    void peek() {
        if (!topNode) cout << "Stack is empty\n";
        else cout << "Top = " << topNode->data << "\n";
    }
};

int main() {
    Stack s;
    int choice, value;
    do {
        cout << "\n1.Push 2.Pop 3.Peek 4.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Value: "; cin >> value;
            s.push(value);
        } else if (choice == 2) s.pop();
        else if (choice == 3) s.peek();
    } while (choice != 4);
    return 0;
}
