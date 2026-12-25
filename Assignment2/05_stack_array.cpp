#include <iostream>
using namespace std;

class Stack {
    int a[100], topIndex;
public:
    Stack() : topIndex(-1) {}
    void push(int value) {
        if (topIndex == 99) cout << "Stack overflow\n";
        else a[++topIndex] = value;
    }
    void pop() {
        if (topIndex == -1) cout << "Stack underflow\n";
        else cout << "Popped " << a[topIndex--] << "\n";
    }
    void peek() {
        if (topIndex == -1) cout << "Stack is empty\n";
        else cout << "Top = " << a[topIndex] << "\n";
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
