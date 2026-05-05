#include <iostream>
#define MAX 100
using namespace std;

void compute_matrixtranspose_matrix_product(int a[][MAX],int b[][MAX],int m,int n){
	for(int i = 0;i<n;i++){
		for(int j = 0;j<m;j++){
			b[i][j] = a[j][i];
		}
	}
	int c[n][n];
	for(int i = 0;i<n;i++){
		for(int j = 0;j<n;j++){
			c[i][j] = 0;
			for(int k = 0;k<m;k++){
				c[i][j] = c[i][j] + b[i][k]*a[k][j];
			}
		}
	}
	for(int r = 0;r<n;r++){
		for(int s = 0;s<n;s++){
			cout<<c[r][s]<<" ";
		}
		cout<<endl;
	}
}

int main(){
	int m,n;
	cin>>m>>n;
	int arr1[m][MAX],arr2[n][MAX];
	for(int i = 0;i<m;i++){
		for(int j = 0;j<n;j++){
			cin>>arr1[i][j];
		}
	}
	compute_matrixtranspose_matrix_product(arr1,arr2,m,n);
	
	return 0;
}
