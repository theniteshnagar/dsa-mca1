#include <iostream>
using namespace std;

class Queue {
    int a[100], frontIndex, rearIndex;
public:
    Queue() : frontIndex(-1), rearIndex(-1) {}
    void enqueue(int value) {
        if (rearIndex == 99) cout << "Queue overflow\n";
        else {
            if (frontIndex == -1) frontIndex = 0;
            a[++rearIndex] = value;
        }
    }
    void dequeue() {
        if (frontIndex == -1 || frontIndex > rearIndex)
            cout << "Queue underflow\n";
        else cout << "Removed " << a[frontIndex++] << "\n";
    }
    void front() {
        if (frontIndex == -1 || frontIndex > rearIndex)
            cout << "Queue is empty\n";
        else cout << "Front = " << a[frontIndex] << "\n";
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
