#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int sum=0;

    for(int i=1; i<=n/2; i++){
        if(n%i==0){
            sum+=i;
        }
    }

    if(sum==n && n!=0){
        cout<<"perfect Number";
    }else{
        cout<<"Not a perfect Number";
    }

    return 0;
}