#include<iostream>
using namespace std;
int count(int n){
    int cnt = 0;
    while(n > 0){
        int lastdigit = n%10;
        cnt = cnt + 1;
    }
    return cnt;
}

int main(){
    int n;
    cout<<"enter a number";
    cin >> n;
    cout <<" number of digits :"<< count(n) << endl;
    return 0;
    
}
