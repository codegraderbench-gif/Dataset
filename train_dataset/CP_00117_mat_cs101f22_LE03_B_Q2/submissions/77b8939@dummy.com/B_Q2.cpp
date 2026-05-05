#include <iostream>
using namespace std;
const int MAX=100;
void get2Darray (int A[][MAX], int m, int n){
int i,j;
for(i=0;i<m;i++){
                for(j=0;j<n;j++){
                        
                        cin >> A[i][j];
                }
}
}

void compute_matrixtranspose_matrix_product (int A[][MAX],int m, int n, int ATA[][MAX])
{
	int i,j; int AT[n][m];
for(i=0;i<n;i++){
                for(j=0;j<m;j++){
                        AT[i][j]=A[j][i];
                }
}
for(i=0;i<n;i++){
                for(j=0;j<n;j++){
                        ATA[i][j]=0;
                }
}	
	for(i=0;i<n;i++){
                for(j=0;j<n;j++){
					for (int k=0; k<m; k++)
                        ATA[i][j]+=AT[i][k]*A[k][j];
                }

}
}

void print2Darray (int A[][MAX], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
                for(j=0;j<n2;j++){
                        cout << A[i][j] << " ";
                }
                cout << endl;
}
}

	int main()
	{
		int m,n;
		cin >> m >> n;
		int A [m][MAX]; int ATA [n][MAX];
		get2Darray ( A, m,n);
		compute_matrixtranspose_matrix_product(A,m,n,ATA);
		print2Darray (ATA,n,n);
	}











