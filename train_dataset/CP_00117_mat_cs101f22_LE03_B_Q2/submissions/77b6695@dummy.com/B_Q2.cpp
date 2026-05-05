#include<iostream>
using namespace std;
//m=rows; n=column 
int const MAX=100;

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
int B[MAX][MAX];
for(int i=0; i<m ; i++){
	for(int j=0; j<n; j++){
	B[j][i]=A[i][j];
	}
}
	
int i,j,k;

for(i=0;i<n;i++) {
for(j=0;j<n;j++){
   	ATA[i][j] = 0;
	for(k=0;k<m;k++){
		ATA[i][j] += B[i][k]*A[k][j]; // dot product of i-th row of A and j-th column of B
			} // close innermost for loop (on k)
} // close middle for loop (on j)
} // close outer for loop (on i)
}

int main(){
int m,n;
cin >> m >> n;
int A[MAX][MAX] ;
int ATA[MAX][MAX];

for(int i=0; i<m ; i++){
	for(int j=0; j<n; j++){
	cin >> A[i][j];
	}
	}

compute_matrixtranspose_matrix_product (A,m, n, ATA);

for(int i=0; i<n ; i++){
	for(int j=0; j<n; j++){
	cout << ATA[i][j] << " ";
	}
	cout << endl;
}
}




