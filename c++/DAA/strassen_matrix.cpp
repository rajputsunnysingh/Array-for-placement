#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;

void multiply(int A[2][2],int B[2][2],int C[2][2]){
	int s1=(A[0][0]+A[1][1])*(B[0][0]+B[1][1]);
	int s2=(A[1][0]+A[1][1])*B[0][0];
	int s3=A[0][0]*(B[0][1]-B[1][1]);
	int s4=A[1][1]*(B[1][0]-B[0][0]);
	int s5=(A[0][0]+A[0][1])*B[1][1];
	int s6=(A[1][0]-A[0][0])*(B[0][0]+B[0][1]);
	int s7=(A[0][1]-A[1][1])*(B[1][0]+B[1][1]);
	C[0][0]=s1+s4-s5+s7;
	C[0][1]=s3+s5;
	C[1][0]=s2+s4;
	C[1][1]=s1+s3-s2+s6;

}
int main(){
	int a[2][2]={{1,2},{3,4}};
	int b[2][2]={{1,2},{3,4}};
	int c[2][2];
	multiply(a,b,c);
	cout<<"The product of the Matrix is:\n";
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			cout<<c[i][j]<<" ";
		
		cout<<endl;
	}
	return 0;
}