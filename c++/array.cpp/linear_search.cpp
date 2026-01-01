#include<iostream>
using namespace std;

int main(){
    int n;
    int key;
    cin>>n;

    int arr[100];

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cin>>key;
    bool found =false;

    for(int i=0; i<n; i++){
        if(arr[i]==key){
            cout<<"key found at index"<< i;
            found = true;
        }

        
    }


    if(!found){
        cout<<"key not found";
    }

    return 0;
}