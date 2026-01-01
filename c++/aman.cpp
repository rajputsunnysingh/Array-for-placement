#include<iostream>
using namespace std;
int main(){

    int n,m;
    
    int arr[][];

    for(int i =0;i<n;i++){
        cin>>n;
    }
    for(int i =0;i<m;i++){
        cin>>m;
    }

    for(int row = 0;row<=n; row++;){

        for(int colm = 0; colm<=m;colm++){
            
            cin>>arr[n][m];
        }

    }
     for(int row = 0;row<=n; row++;){

        for(int colm = 0; colm<=m;colm++){
            
            cout>>arr[row][colm];
        }

    }

    return 0;
}