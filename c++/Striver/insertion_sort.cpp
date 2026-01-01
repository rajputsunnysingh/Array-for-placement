#include<bits/stdc++.h>
using namespace std;
void insertion_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            int temp = arr[j-1];
            arr[j-1]=arr[j];
            arr[j]=temp;
            j--;
        }
    }
    cout<<"after using insertion sort:"<<"\n";
    for(int i=0;i<n;i++){
        cout<<arr[i] << " ";
    }
    cout<< "\n";
}
    int main(){
    int arr[]={12,23,45,34,16};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<< "before using insertion sort:";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
        
    }
    cout << endl;
    insertion_sort(arr,n);
    return 0;
    
}