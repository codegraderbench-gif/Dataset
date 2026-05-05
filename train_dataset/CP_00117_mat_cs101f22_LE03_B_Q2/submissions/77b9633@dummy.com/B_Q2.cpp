#include<iostream>
using namespace std;
#define max 100


void fillmat(int matrix[][100], int m, int n){
	int i=0, j=0;
	while(i<m){
		j=0;
		while(j<n){
			//cout<<"("<<i<<","<<j<<") : ";
			cin>>matrix[i][j];
			j=j+1;
		}
		i=i+1;
		//cout<<"\n";
	}
}

void printmat(int matrix[][100], int m, int n){
	int i=0, j=0; //cout<<"\n----------\n";
	while(i<m){
		j=0;
		while(j<n){
			cout<<matrix[i][j]<<" ";
			j=j+1;
		}
		i=i+1;
		cout<<"\n";
	}
	//cout<<"----------\n";
}

void transposemat(int matrix[][100], int transmatrix[][100], int m, int n){
	int i=0, j=0;
	while(i<m){
		j=0;
		while(j<n){
			transmatrix[j][i] = matrix[i][j];
			j=j+1;
		}
		i=i+1;
		//cout<<"\n";
	}
}

/*

void compute_matrixtranspose_matrix_product (int A[][max], int m, int n, int ATA[][max]){
	int i=0, j=0, k=0; int result[100][100]; int count=0;
	while(i<m){
		j=0;
		while(j<n){
			k=0;
			count = 0;
			while (k<n){
				count = ATA[i][k]*A[j][k] + count;
				k=k+1;
			}
			result[i][j] = count;
			j=j+1;
		}
		i=i+1;
	}
	printmat(result, n, n);
}*/

void compute_matrixtranspose_matrix_product (int A[][max], int m, int n, int ATA[][max]){
	int result[100][100]; int count=0;
	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++){
			count=0;
			for (int k=0; k<m; k++){
				//cout<<"("<<i<<","<<k<<")"<<"+"<<"("<<k<<","<<j<<")\n";
				count = ATA[i][k]*A[k][j] + count;
			}
			result[i][j] = count;
			//cout<<endl;
		}
	}
	printmat(result, n, n);
}


int main(){

int m,n;
//cout<<"m : ";
cin>>m;
//cout<<"n : ";
cin>>n;

int mat[m][100]; int transmat[n][100];

fillmat(mat, m, n);
//printmat(mat, m , n);
transposemat(mat, transmat, m, n);
//printmat(transmat, n , m);
compute_matrixtranspose_matrix_product(mat, m , n, transmat);
}