#include<iostream>
#define MAX 100
using namespace std;

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	for (int i = 0; i< n; i++){
		for (int j =0; j<n; j++){
			ATA[i][j]=0;
			for(int k = 0; k <m; k++){
				ATA[i][j]+= A[i][k]*A[j][k];
			}
		}
	}
}


void arrprint(int A[][MAX], int n, int m){
	for(int i=0; i<n; i++){
		for(int j =0; j<m; j++) cout << A[i][j] << " ";
		cout << endl;
	}
}

void arrinput(int A[][MAX], int n, int m){
	for(int i=0; i<n; i++){
		for(int j =0; j<m; j++) cin >>  A[j][i];
	}
}

int main(){
	int m,n;
	cin >> m >> n;
	int A[m][MAX],ATA[n][MAX];
	arrinput(A,m,n);
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	arrprint(ATA,n,n);
}
