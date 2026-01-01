#include<iostream>
using namespace std;

int main() {
    int arr[] = {2, 3, 4, 5, 6, 7}; // Array initialization
    int n = sizeof(arr) / sizeof(arr[0]); // Get the size of the array

    int largest = arr[0]; // Initialize largest
    int second_largest = -1; // Initialize second largest

    // Loop through the array
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            second_largest = largest; // Update second largest
            largest = arr[i]; // Update largest
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i]; // Update second largest
        }
    }

    // Output result
    if (second_largest == -1) {
        cout << "No second largest element is found." << endl; // Corrected output
    } else {
        cout << "The second largest element is: " << second_largest << endl; // Corrected output
    }

    return 0;
}
