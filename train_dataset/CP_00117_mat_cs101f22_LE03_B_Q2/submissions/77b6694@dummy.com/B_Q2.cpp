#include<iostream>
using namespace std;
#define MAX 8

void cin_matrix(float A[MAX][MAX], int m, int n){
	int i,j; i=j=0;
	for(i=0; i<m; i++){
		for(j=0; j<n; j++) cin>>A[i][j];
		}
	}

void cout_matrix (float A[MAX][MAX], int m, int n){
	int i,j; i=j=0;
	for(i=0; i<m; i++){
		for(j=0; j<n; j++) {
			cout<<A[i][j]<<" ";
			}
		cout<<endl;
	}
}

void compute_matrixtranspose_matrix_product(float A[MAX][MAX], int m, int n,float ATA[MAX][MAX]){
int i,j,k; i=j=k=0;
for (i=0; i<n; i++){
	for(j=0; j<n; j++){
		for (k=0; k<m; k++) {
			ATA[i][j] += A[k][i]*A[k][j];
			}
		}
	}
}

int main(){
int m,n; cin>>m>>n;
float A[MAX][MAX];
float ATA[MAX][MAX];
int p,q; p=q=0;
for(p=0; p<n; p++){
	for(q=0;q<n;q++) ATA[p][q] = 0;
	}
cin_matrix(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
cout_matrix(ATA,n,n);
}

