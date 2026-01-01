#include <iostream>
#include <vector>
using namespace std;

// Function to rotate the array to the right by k places
void rotateArray(vector<int>& arr, int k) {
    int n = arr.size();
    k = k % n;  // In case k is greater than n
    vector<int> temp(n);

    // Copy the last k elements to the beginning of temp
    for (int i = 0; i < k; i++) {
        temp[i] = arr[n - k + i];
    }
    
    // Copy the remaining elements to temp
    for (int i = 0; i < n - k; i++) {
        temp[k + i] = arr[i];
    }

    // Copy temp back to arr
    arr = temp;
}

// Function to print the array
void printArray(const vector<int>& arr) {
    for (int i : arr) {
        cout << i << " ";
    }
    cout << endl;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    cout << "Original array: ";
    printArray(arr);

    rotateArray(arr, k);

    cout << "Array after rotating by " << k << " places: ";
    printArray(arr);

    return 0;
}
