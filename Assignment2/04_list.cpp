#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = 0;
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

void deleteValue(Node*& head, int value) {
    if (!head) return;
    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* prev = head;
    while (prev->next && prev->next->data != value) prev = prev->next;
    if (prev->next) {
        Node* temp = prev->next;
        prev->next = temp->next;
        delete temp;
    }
}

bool search(Node* head, int value) {
    while (head) {
        if (head->data == value) return true;
        head = head->next;
    }
    return false;
}

int countNodes(Node* head) {
    int count = 0;
    while (head) {
        count++;
        head = head->next;
    }
    return count;
}

void display(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    Node* head = 0;
    int choice, value;
    do {
        cout << "\n1.Insert 2.Delete 3.Search 4.Count 5.Display 6.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Value: "; cin >> value;
            insertAtEnd(head, value);
        } else if (choice == 2) {
            cout << "Value: "; cin >> value;
            deleteValue(head, value);
        } else if (choice == 3) {
            cout << "Value: "; cin >> value;
            cout << (search(head, value) ? "Found\n" : "Not found\n");
        } else if (choice == 4) {
            cout << "Count = " << countNodes(head) << "\n";
        } else if (choice == 5) display(head);
    } while (choice != 6);
    return 0;
}
