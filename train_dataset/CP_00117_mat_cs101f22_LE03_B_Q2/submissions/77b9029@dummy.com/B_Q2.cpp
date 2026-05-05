#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int R[][MAX]){
int B[n][m];
	for(int i=0; i<m; i++){
		for(int j=0; j<n; j++){
		B[j][i]=A[i][j];
		}
	}
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
		R[i][j]=0;
		for(int k=0; k<m; k++){
		R[i][j]=R[i][j]+B[i][k]*A[k][j];
		}
		}
	}
	return;
}
int main(){
int m,n;
cin>>m>>n;
int A[m][100];
int R[n][100];
	for(int i=0; i<m; i++){
		for(int j=0; j<n; j++){
		cin>>A[i][j];
		}
	}
compute_matrixtranspose_matrix_product(A, m, n, R);
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
		cout<<R[i][j]<<" ";
		}
	cout<<endl;
	}
}
