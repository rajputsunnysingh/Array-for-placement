#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    int prices[100];

    for(int i=0;i<n;i++){
        cin>>prices[i];
    }

    int minprice=INT_MAX;
    int maxprofit=0;

    for(int i=0;i<n;i++){
        if(prices[i]<minprice){
            minprice = prices[i];
        }
        else{
            int profit = prices[i]-minprice;
            if(profit > maxprofit){
                maxprofit = profit;
            }
        }
    }

    cout << maxprofit;

    return 0;
}