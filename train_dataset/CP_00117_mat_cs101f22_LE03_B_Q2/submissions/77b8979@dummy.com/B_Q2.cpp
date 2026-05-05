#include<iostream>
using namespace std;
void displayMatrix(int matrix[][100], int n1, int n2) {
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
	    cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}


void transpose(int A[][100], int At[][100], int n1, int n2) {
    for (int i = 0; i < n1; i++) {
	for (int j = 0; j < n2; j++) {
            At[j][i] = A[i][j];
        }
    }
}

void compute_matrixtranspose_matrix_product (int A[][100], int At[][100], int AtA[][100], int m,n){
transpose(A,At,m,n);

int i,j,k;
for(i=0;i<m;i++) {
for(j=0;j<n;j++){
			AtA[i][j] = 0;
	for(k=0;k<n;k++){
			AtA[i][j] += A[i][k]*At[k][j];
			}
}
}
}

int main(){
int m,n;
cin>>m>>n;
int A[m][n];
for(int i=0;i<m;i++){
	for(int j=0;j<n;j++){
		cin>>A[i][j];
	}
}

compute_matrixtranspose_matrix_product(A,At,AtA,m,n);
displayMatrix(AtA,m,m);
return 0;
}
