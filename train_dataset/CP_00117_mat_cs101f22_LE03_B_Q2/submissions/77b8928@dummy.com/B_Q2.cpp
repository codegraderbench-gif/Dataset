#include <iostream>
using namespace std;
#define MAX 8

void order(int &m, int &n){
	cin >> m >> n;
}

void input(int A[][MAX], int m, int n){
	for(int i=0; i<m; i++) for(int j=0; j<n; j++) cin >> A[i][j];
}

void print(int A[][MAX], int m, int n){
	for(int i=0; i<m; i++){
		for(int j=0; j<n; j++) cout << A[i][j] << " ";
		cout << endl;
	}
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			int k = 0;
			for(int l=0; l<m; l++) k += A[l][i]*A[l][j];
			ATA [i][j] = k;
		}
	}
	print(ATA, n, n);
}

int main(){
	int m, n;
	order (m, n);
	int A[m][MAX], ATA[n][MAX];
	input(A, m , n);
	compute_matrixtranspose_matrix_product (A, m, n, ATA);
}
