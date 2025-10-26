#include <iostream>
using namespace std;

void removeDuplicates(int arr[], int &n) {
    int newSize = 0;

    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    n = newSize;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[] = {4, 2, 5, 2, 3, 4, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    printArray(arr, n);

    removeDuplicates(arr, n);

    cout << "Array after removing duplicates: ";
    printArray(arr, n);

    return 0;
}
