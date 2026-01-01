#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    bool issorted=true;

    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            issorted=false;
            break;

        }
    }

    if(issorted)
    cout<<"array is sorted";

    else
    cout<<"array is not sorted";

    return 0;
}