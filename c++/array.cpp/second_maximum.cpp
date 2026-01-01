#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int maximum = INT_MIN;

    int secondmaximum = INT_MIN;

    for(int i=0;i<n;i++){
        if(arr[i]>maximum){
            secondmaximum = maximum;
            maximum=arr[i];
        }else if (arr[i] > secondmaximum && arr[i]!=maximum){
         secondmaximum=arr[i];
        }
    }

    cout<<"secondmaximum= "<<secondmaximum;
    return 0;
}