#include <iostream>
using namespace std;
#define max 100
void compute_matrixtranspose_matrix_product(int A[][max],int m,int n,int ATA[][max]){
	int AT[n][m];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			AT[j][i]=A[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			int sum=0;
			for(int k=0;k<m;k++){
				sum+=AT[i][k]*A[k][j];
				ATA[i][j]=sum;
			}
		}
	}	
}

int main(){
	int n,m;
	cin>>m>>n;
	int A[m][max];
	for (int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>A[i][j];
		}
	}
	int ATA[n][max];
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	for (int i=0;i<n;i++){
                for(int j=0;j<n;j++){
			cout<<ATA[i][j]<<" ";
                }
		cout<<endl;
        }
}
