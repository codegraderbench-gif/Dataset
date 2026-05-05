//22B1068


#include <iostream>
using namespace std;
#define MAX 8

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			ATA[i][j] = 0;
			for (int k = 0; k < m; k++)
				ATA[i][j] += A[k][i] * A[k][j];
		}
	}
}

void get2Darr(int A[][MAX], int m, int n){
	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			cin >> A[i][j];
		}
	}
}

void print2Darr(int A[][MAX], int m, int n){
	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			cout << A[i][j] << " ";
		}
		cout << "\n";
	}
}

int main(){
	int m, n;
	cin >> m >> n;
	int A[m][MAX], ATA[n][MAX];
	get2Darr(A, m, n);
	//print2Darr(A, m, n);
	compute_matrixtranspose_matrix_product(A, m, n, ATA);
	print2Darr(ATA, n, n);
	
}