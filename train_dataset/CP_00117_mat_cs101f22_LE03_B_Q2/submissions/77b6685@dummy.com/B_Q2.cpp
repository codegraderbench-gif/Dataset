#include<iostream>
#define MAX 8
using namespace std;

void matprod (int A[MAX][MAX],int B[MAX][MAX],int C[MAX][MAX],int m1,int n1,int m2,int n2){
	for(int i = 0;i<m1;i++){
		for(int j = 0;j <n2;j++){
			C[i][j] = 0;
			for(int k = 0;k < n1;k++){
				C[i][j] = C[i][j] + A[i][k]*B[k][j];
			}
		}
	}
}
void transpose (int A[MAX][MAX],int AT[MAX][MAX],int m,int n){
for(int i = 0;i< n;i++){
	for(int j =0;j<m;j++){
		AT[i][j] = A[j][i];
	}
} 
}

void compute_matrixtranspose_matrix_product (int A[MAX][MAX], int m, int n, int ATA[MAX][MAX]){
	int AT[MAX][MAX];
	transpose (A,AT,m,n);
	matprod(AT,A,ATA,n,m,m,n);

	
}
int main(){
	int A[MAX][MAX];
	int m,n;
	cin >> m;
	cin >> n;
	for(int i=0;i < m;i++){
		for(int j=0;j < n;j++){
			cin >> A[i][j];
		}
	}
	int ATA[MAX][MAX];
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	for(int i = 0;i<n;i++){
		for(int j = 0;j<n;j++){
			cout << ATA[i][j] << " ";
		}
		cout << endl;
	}



}