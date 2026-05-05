#include <iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			ATA[j][i]=A[i][j];
		}
	}
	
}

int main(){
	int m,n;cin>>m>>n;
	int A[MAX][MAX],result[MAX][MAX],ATA[MAX][MAX];

	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>A[i][j];
		}
	}
	compute_matrixtranspose_matrix_product(A,n,m,ATA);
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			result[i][j]=0;
			for(int k=0;k<m;k++){
				result[i][j]+=A[k][j]*ATA[i][k];
			}
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cout<<result[i][j]<<' ';
		}cout<<endl;
	}
	return 0;
}