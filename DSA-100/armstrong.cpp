#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    int sum=0;
    int original=n;

    while(n>0){
        int digit=n%10;
        sum+=digit*digit*digit*digit;
        n=n/10;
    }

    if(sum==original){
        cout<<"Armstrong Number"<<endl;
    }else{
        cout<<"Not an armstrong number"<<endl;
    }

    return 0;
}