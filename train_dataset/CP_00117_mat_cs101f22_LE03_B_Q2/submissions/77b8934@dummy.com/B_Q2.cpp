#include<iostream>
using namespace std;
#define MAX 10
void compute_matrixtranspose_matrix_product(int A[][MAX],int m ,int n,int ATA[][MAX]){
	int c[m][m];
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				ATA[j][i]= A[i][j];
			}
		}
	for(int i=0;i<m;i++){
		for(int j=0;j<m;j++){
			c[i][j]=0;
			for(int k=0;k<n;k++){
			c[i][j]+= ATA[i][k]*A[k][j];
			}
			cout<<c[i][j]<<" ";
		}
		cout<<"\n";
	}
	}
int main(){
	int n,m;
	cin>>n>>m;
	int A[MAX][MAX];
	int ATA[MAX][MAX];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
		cin>>A[i][j];
		}
	}
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	
}
