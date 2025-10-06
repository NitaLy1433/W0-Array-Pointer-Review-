#include <iostream>
using namespace std;

void insertElement(int arr[], int &n, int index, int value) {
    if (index < 0 || index > n) {
        cout << "Index out of range!" << endl;
        return;
    }
    for (int i = n; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    arr[index] = value;
    n++;
}

void deleteElement(int arr[], int &n, int index) {
    if (index < 0 || index >= n) {
        cout << "Index out of range!" << endl;
        return;
    }
    for (int i = index; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}

int main() {
    int arr[100] = {5, 4, 3, 2, 1};
    int n = 5;

    cout << "Original array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    insertElement(arr, n, 2, 10);

    cout << "After inserting 10 at index 2: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    deleteElement(arr, n, 1);

    cout << "After deleting element at index 1: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}