# include <iostream>
using namespace std;
# define MAX 500
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	int c[MAX][MAX];
	for (int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			ATA[j][i]=A[i][j];
		}
	}
	for(int i=0; i<n;i++){
		for(int j=0; j<n; j++){
			c[i][j]=0;
			for (int k=0;k<m;k++){
				c[i][j]+=ATA[i][k]*A[k][j];
			}
		}
	}
	for (int i=0; i<n;i++){
		for (int j=0;j<n;j++){
			cout<<c[i][j];
			if (j<n-1) cout<<" ";
		}
		if (i<n-1) cout<<endl;
	}
}
void inputmatrix(int A[][MAX], int m, int n){
	for (int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>A[i][j];
		}
	}
}
int main(){
	int m,n;
	cin>>m>>n;
	int A[MAX][MAX];
	int ATA[MAX][MAX];
	inputmatrix(A, m,n);
	compute_matrixtranspose_matrix_product(A, m, n, ATA);
}