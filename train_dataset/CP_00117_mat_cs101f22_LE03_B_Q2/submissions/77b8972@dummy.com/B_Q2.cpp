#include<iostream>
using namespace std;

#define MAX 10

void mat_in(int A[][MAX], int n1, int n2){

	for(int i=0; i<n1; i++){

		for(int j=0; j<n2; j++){

			cin>>A[i][j];
		}
	}
}

void display(int A[][MAX], int n1, int n2){

	for(int i=0; i<n1; i++){

		for(int j=0; j<n2; j++){

			cout<<A[i][j]<<" ";
		}
		cout<<endl;
	}
}

void transpose (int A[][MAX], int ATranspose[][MAX], int n1, int n2){

	for(int i=0; i<n1; i++){

		for(int j=0; j<n2; j++){

			ATranspose[j][i] = A[i][j];
		}
	}
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	
	int AT[n][MAX];
	transpose(A, AT, m, n);
	
	for(int i=0; i<n; i++){
	
		for(int j=0; j<n; j++){
		
			ATA[i][j] = 0;
			for(int k=0; k<m; k++){
			
				ATA[i][j] += (AT[i][k]*A[k][j]);
			}
		}
	}
}

int main(){

	int m, n;
	cin>>m>>n;
	int A[m][MAX];
	mat_in(A, m, n);
	int ATA[n][MAX];
	
	compute_matrixtranspose_matrix_product (A, m, n, ATA);
	
	display(ATA, n, n);
}
