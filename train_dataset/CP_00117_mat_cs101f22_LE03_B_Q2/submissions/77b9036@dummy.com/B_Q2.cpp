#include <iostream>
#include <cstring>
#define MAX 100

using namespace std;

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	for (int i=0;i<m;i++){
	for (int j=0;j<n;j++){
		ATA[j][i]=A[i][j];
	}
	
	int prod[n][n];
	for (int i=0;i<n;i++){
	for (int j=0;j<n;j++){
		prod[i][j]=0;
		for (int k=0;k<m;k++){
			prod[i][j]+=ATA[i][k]*A[k][j];
		}
	}
	}
	
	for (int i=0;i<n;i++){
	for (int j=0;j<n;j++){
	cout<<prod[i][j]<<" ";}
	cout<<"\n";
	}
	
	
	
}
	
}


int main(){

int m,n;
cin>>m;
cin>>n;

int A[MAX][MAX];

for (int i=0;i<m;i++){
	for (int j=0;j<n;j++){
		cin>>A[i][j];
	}
}

int ATA[MAX][MAX];

compute_matrixtranspose_matrix_product (A, m, n, ATA);

}
