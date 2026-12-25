#include <iostream>
using namespace std;

int linearSearch(int a[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (a[i] == key) return i;
    return -1;
}

int linearRecursive(int a[], int n, int key) {
    if (n == 0) return -1;
    if (a[n - 1] == key) return n - 1;
    return linearRecursive(a, n - 1, key);
}

int binarySearch(int a[], int low, int high, int key) {
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int binaryRecursive(int a[], int low, int high, int key) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (a[mid] == key) return mid;
    if (a[mid] < key) return binaryRecursive(a, mid + 1, high, key);
    return binaryRecursive(a, low, mid - 1, key);
}

int main() {
    int n, key, choice;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[100];
    cout << "Enter elements (sorted for binary search):\n";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Enter key to search: ";
    cin >> key;
    cout << "1.Linear  2.Linear Recursive  3.Binary  4.Binary Recursive\n";
    cout << "Choice: ";
    cin >> choice;

    int result;
    if (choice == 1) result = linearSearch(a, n, key);
    else if (choice == 2) result = linearRecursive(a, n, key);
    else if (choice == 3) result = binarySearch(a, 0, n - 1, key);
    else result = binaryRecursive(a, 0, n - 1, key);

    if (result == -1) cout << "Key not found";
    else cout << "Key found at index " << result;
    return 0;
}
