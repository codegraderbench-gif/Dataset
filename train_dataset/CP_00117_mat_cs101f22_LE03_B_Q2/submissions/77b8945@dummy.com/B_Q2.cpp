#include<iostream>
#define MAX 100
using namespace std;
void InputMatrix(int A[][MAX],int m,int n) {
	for (int i=0;i<m;i++) {
		for (int j=0;j<n;j++) {
			cin>>A[i][j];
		}
	}
}
void TransposeMatrix(int A[][MAX],int AT[][MAX],int m,int n) {
	for (int i=0;i<m;i++) {
		for (int j=0;j<n;j++) {
			AT[j][i]=A[i][j];
		}
	}
}
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]) {
	for (int i=0;i<n;i++) {
		for (int j=0;j<n;j++) {
			ATA[i][j]=0;
			for (int k=0;k<m;k++) {
				ATA[i][j]+=A[k][i]*A[k][j];
			}
		}
	}
}
void DisplayMatrix(int A[][MAX],int m,int n) {
	for (int i=0;i<m;i++) {
		for (int j=0;j<n;j++) {
			cout<<A[i][j]<<" ";
		}
		cout<<endl;
	}
}
int main() {
	int A[MAX][MAX],ATA[MAX][MAX],m,n;
	cin>>m>>n;
	InputMatrix(A,m,n);
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	DisplayMatrix(ATA,n,n);
} 
