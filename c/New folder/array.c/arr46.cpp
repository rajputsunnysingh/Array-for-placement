#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,0};
    // int arrrev[10];
    reverse(arr,arr+10);
    // int j=0;
    // for(int i=9;i>=0;i--){
    //     arrrev[j++]=arr[i];
    
    // }
    for(int i=0;i<10;i++){
        // cout<<arrrev[i]<<" ";
        cout<<arr[i]<<" ";
    }
}