#include<iostream>
#include <limits.h>
using namespace std;
int i,j,a,b,u,v,n,ne=1;
int mincost=0,cost[9][9],parent[9];
int find(int i){
    while(parent[i])
        i=parent[i];
    return i;
}
int uni(int i,int j){
    if(i!=j){
        parent[j]=i;
        return 1;
    }
    return 0;
}
int main(){
    cout<<"Enter the no. of vertices:\n";
    cin>>n;
    cout<<"Enter the cost of adjancey matrix"<<endl;
    for(i =1;i<=n;i++){
        for(j=1;j<=n;j++){
            cin>>cost[i][j];
            if(cost[i][j]==0)
                cost[i][j]=INT_MAX;
        }
    }
    cout<<"The edges of minimum ost spanning tree are:"<<endl;
    while (ne<n)
    {
        int min=INT_MAX;
        for(i=1;i<=n;i++){
            for(j=1;j<=n;j++){
                if(cost[i][j]<min){
                    min=cost[i][j];
                    a=u=i;
                    b=v=j;
                }
            }
        }
        u=find(u);
        v=find(v);
        if(uni(u,v)){
            cout<<ne++<<"edges("<<a<<","<<b<<")"<<min<<endl;
            mincost+=min;
        }
        cost[a][b]=cost[b][a]=INT_MAX;
    }
    cout<<"Minimum Cost="<<mincost<<endl;
    return 0;
}