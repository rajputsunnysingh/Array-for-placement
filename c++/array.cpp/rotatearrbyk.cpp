#include<bits/stdc++.h>
using namespace std;

void reverseArray(int arr[], int start, int end){

    while(start<end){
        swap(arr[start],arr[end]);
            start++;
            end--;
        
    }
}

int main(){
    int n ,k;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cin>>k;

    reverseArray(arr, 0, n-1);

    reverseArray(arr, 0, k-1);

    reverseArray(arr, k, n-1);

    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;


}