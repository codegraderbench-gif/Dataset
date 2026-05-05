#include <iostream>
using namespace std;

const int MAX = 10;

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	int AT[n][m];

	for(int i=0; i<m; i++) for(int j=0; j<n; j++) AT[j][i] = A[i][j];

	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			ATA[i][j] = 0;
			for(int k=0; k<m; k++)ATA[i][j] += AT[i][k]*A[k][j];
		}
	}

}

int main(){
	
	int m, n;
	cin>>m>>n;

	int a[MAX][MAX], ata[MAX][MAX];

	for(int i=0; i<m; i++) for(int j=0; j<n; j++) cin>>a[i][j];	

	compute_matrixtranspose_matrix_product(a, m, n, ata);

	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<ata[i][j]<<" ";
		}
		cout<<"\n";
	}

	


	return 0;
}