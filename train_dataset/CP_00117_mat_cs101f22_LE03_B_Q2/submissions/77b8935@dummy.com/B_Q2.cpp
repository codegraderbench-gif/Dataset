#include<iostream>
using namespace std;
#define MAX 100

void input_matrix(int A[][MAX],int m,int n) {
	for(int i=0;i<m;i++) for(int j=0;j<n;j++) cin >> A[i][j];
}

void display_matrix(int A[][MAX],int m,int n) {
	for(int i=0;i<m;i++) {
		for(int j=0;j<n;j++) cout << A[i][j] << ' ';
		cout <<'\n';
	}
}

void  compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]) {
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			ATA[i][j]=0;
			for(int k=0;k<m;k++) ATA[i][j]+=A[k][j]*A[k][i];
		}
	}
}

int main() {
	int m,n;
	cin >> m >> n;
	int A[MAX][MAX],ATA[MAX][MAX];
	input_matrix(A,m,n);
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	display_matrix(ATA,n,n);
}
