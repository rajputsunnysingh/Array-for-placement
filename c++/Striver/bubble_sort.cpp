#include<iostream>
using namespace std;

void bubble_sort(int arr[], int n){
    for(int i=n-1; i>=0; i--){
        for(int j=0; j <= i-1; j++){
            if (arr[j] > arr[j+1]){
                // Swap the elements
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // Moved the print statement inside the function to display the sorted array
    cout << "After using bubble sort:" << "\n";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main(){
    int arr[] = {32,45,34,32,54,67,87};
    int n = sizeof(arr) / sizeof(arr[0]);  // Corrected sizeof syntax

    cout << "Before using bubble sort:" << endl;
    for(int i=0; i < n; i++){  // Removed the extra semicolon
        cout << arr[i] << " ";
    }
    cout << endl;

    bubble_sort(arr, n);  // Call the bubble sort function
    return 0;
}
