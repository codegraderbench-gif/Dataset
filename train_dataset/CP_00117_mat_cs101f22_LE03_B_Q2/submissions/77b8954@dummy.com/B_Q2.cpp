#include<iostream>
using namespace std;
#define MAX 9

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int AT[][MAX],int M[][MAX]){
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
		AT[j][i]=A[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
		M[i][j]=0;
			for(int k=0;k<m;k++){
			M[i][j]=M[i][j]+AT[i][k]*A[k][j];
			}
		}
	}
}

int main(void){
int m,n;
cin>>m;
cin>>n;
int A[m][MAX];
int AT[n][MAX];
int M[n][MAX];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){cin>>A[i][j];}
	}
compute_matrixtranspose_matrix_product(A,m,n,AT,M);
	for(int i=0;i<n;i++){
		for (int j=0;j<n;j++){cout<<M[i][j]<<" ";}
	cout<<endl;
	}
}
