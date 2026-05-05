#include<iostream>
#include<cmath>
#define mx 100
using namespace std;
void display(int a[][mx],int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
}
void compute_matrixtranspose_matrix_product (int a[][mx], int n1, int n2, int b[][mx]){
	int i,j,k;
for(i=0;i<n2;i++) {
for(j=0;j<n2;j++){
			b[i][j] = 0;
	for(k=0;k<n1;k++){
			b[i][j] += a[k][i]*a[k][j];
			} 
                } 
                 } 
}
int main(){
	int n1,n2;
	cin>>n1>>n2;
	int a[n1][mx],b[n2][mx];
	for(int i=0;i<n1;i++){
		for(int j=0;j<n2;j++){
			cin>>a[i][j];
		}
	}
	compute_matrixtranspose_matrix_product(a,n1,n2,b);
	display(b,n2);
}