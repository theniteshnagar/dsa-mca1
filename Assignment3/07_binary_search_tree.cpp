#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insertNode(Node* root, int value) {
    if (!root) return new Node{value, NULL, NULL};
    if (value < root->data) root->left = insertNode(root->left, value);
    else if (value > root->data) root->right = insertNode(root->right, value);
    return root;
}

bool searchNode(Node* root, int value) {
    if (!root) return false;
    if (root->data == value) return true;
    if (value < root->data) return searchNode(root->left, value);
    return searchNode(root->right, value);
}

Node* findMin(Node* root) {
    while (root->left) root = root->left;
    return root;
}

Node* deleteNode(Node* root, int value) {
    if (!root) return NULL;
    if (value < root->data) root->left = deleteNode(root->left, value);
    else if (value > root->data) root->right = deleteNode(root->right, value);
    else {
        if (!root->left) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (!root->right) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;
    int choice, value;
    do {
        cout << "\n1.Insert 2.Delete 3.Search 4.Inorder display 5.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Value: "; cin >> value;
            root = insertNode(root, value);
        } else if (choice == 2) {
            cout << "Value: "; cin >> value;
            root = deleteNode(root, value);
        } else if (choice == 3) {
            cout << "Value: "; cin >> value;
            cout << (searchNode(root, value) ? "Found\n" : "Not found\n");
        } else if (choice == 4) {
            inorder(root);
            cout << "\n";
        }
    } while (choice != 5);
    return 0;
}
