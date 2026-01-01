#include<iostream>
using namespace std;

bool isSorted(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) { // If an element is greater than the next one
            return false; // Array is not sorted
        }
    }
    return true; // Array is sorted
}

int main() {
    int arr[] = {1, 2, 2, 3, 3, 4}; // Array initialization
    int n = sizeof(arr) / sizeof(arr[0]); // Size of the array

    if (isSorted(arr, n)) {
        cout << "The array is sorted." << endl;
    } else {
        cout << "The array is not sorted." << endl;
    }

    return 0;
}
