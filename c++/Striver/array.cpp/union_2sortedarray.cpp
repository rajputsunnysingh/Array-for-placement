#include <iostream>
#include <vector>

using namespace std;

void unionOfSortedArrays(const vector<int>& arr1, const vector<int>& arr2) {
    int n1 = arr1.size();
    int n2 = arr2.size();
    
    int i = 0, j = 0;
    
    // Traverse both arrays
    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            cout << arr1[i] << " ";
            i++;
        } else if (arr2[j] < arr1[i]) {
            cout << arr2[j] << " ";
            j++;
        } else {  // arr1[i] == arr2[j]
            cout << arr1[i] << " ";
            i++;
            j++;
        }
    }

    // Print remaining elements of the first array
    while (i < n1) {
        cout << arr1[i] << " ";
        i++;
    }

    // Print remaining elements of the second array
    while (j < n2) {
        cout << arr2[j] << " ";
        j++;
    }
}

int main() {
    vector<int> arr1 = {1, 2, 4, 5, 6};
    vector<int> arr2 = {2, 3, 5, 7};

    cout << "Union of two sorted arrays: ";
    unionOfSortedArrays(arr1, arr2);

    return 0;
}
