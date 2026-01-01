#include<iostream>
using namespace std;

int removeDuplicates(int arr[], int n) {
    // If the array is empty or has only one element, return the original size
    if (n == 0 || n == 1)
        return n;

    // To store the index of the next unique element
    int j = 0;

    // Traverse through the array
    for (int i = 0; i < n - 1; i++) {
        // If the current element is different from the next one, keep it
        if (arr[i] != arr[i + 1]) {
            arr[j++] = arr[i];
        }
    }

    // Store the last element as it will not be checked in the loop
    arr[j++] = arr[n - 1];

    // Return the size of the new array without duplicates
    return j;
}

int main() {
    int arr[] = {1, 2, 2, 3, 3, 4}; // Input array
    int n = sizeof(arr) / sizeof(arr[0]); // Get the size of the array

    // Call the function to remove duplicates
    int new_size = removeDuplicates(arr, n);

    // Print the array without duplicates
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < new_size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
