#include<iostream>
using namespace std;
#define MAX 8


void displayMatrix(int A[][MAX], int n1, int n2){
	for(int i = 0; i<n1; i++){
		for(int j = 0; j<n2; j++){
			cout << A[i][j] << " ";
		}
		cout << "\n";
	}
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	int B[MAX][MAX];
	for(int i = 0; i < m; i++){
		for(int j = 0; j<n; j++){
			B[j][i] = A[i][j];
		}
	}
	for(int i = 0; i<m; i++){
		for(int j = 0; j<m; j++){
			ATA[i][j] = 0;
			for(int k = 0; k<n; k++){
				ATA[i][j]+=A[i][k]*B[k][j];
			}
		}
	}
}

int main(){
	int r; int c;
	cin >> c >> r;
	int A[MAX][MAX];
	for(int i = 0; i<c; i++){
		for(int j = 0; j<r; j++){
	 		cin >> A[j][i];
		}
	}
	int AtA[MAX][MAX];
	compute_matrixtranspose_matrix_product(A, r, c, AtA);
	displayMatrix(AtA, r, r);


}