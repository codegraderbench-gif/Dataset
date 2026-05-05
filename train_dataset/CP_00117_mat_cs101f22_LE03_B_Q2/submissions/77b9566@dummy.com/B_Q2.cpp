#include<iostream>
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][8], int m, int n, int ATA[][8]){
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			ATA[i][j]=0;
			for(int k=0;k<m;k++){
				ATA[i][j] +=A[k][i]*A[k][j];
			}ATA[j][i]=ATA[i][j];
		}
	}
}
int main(){
	int m,n;cin>>m>>n;int A[8][8],ATA[8][8];
	for (int i=0;i<m;i++){
		for (int j=0;j<n;j++){
			cin>>A[i][j];
		}
	}compute_matrixtranspose_matrix_product(A,m,n,ATA);
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			cout<<ATA[i][j]<<" ";
		}cout<<endl;
	}
}/*
6 2  6 4 8
4 1  2 1 3
8 3
*/
