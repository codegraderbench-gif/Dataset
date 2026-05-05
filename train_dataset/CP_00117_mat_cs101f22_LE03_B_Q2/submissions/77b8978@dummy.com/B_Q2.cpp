#include <iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product(int A[][MAX],int m, int n,int AtA[][MAX]){
	int **At = new int*[n]; 
	for(int i=0;i<n;i++){
		At[i] =  new int [m];
	}
	for (int i = 0; i<n;i++){
		for (int j=0; j<m;j++){
			At[i][j]=A[j][i];
		}
	}
	for (int i = 0;i<n;i++){
		for (int j = 0; j<n;j++){
			AtA[i][j]=0;
			for (int k=0;k<m;k++){
				AtA[i][j]+=At[i][k]*A[k][j];
			}
		}
	}
	for(int i=0;i<n;i++) delete [] At[i];
delete [] At;
}
void get_input(int A[][MAX],int m, int n){
	for (int i =0;i<m;i++){
		for (int j=0;j<n;j++){
			cin >> A[i][j];
		}
	}
}
void display(int AtA[][MAX],int n){
	for (int i =0;i<n;i++){
		for (int j=0;j<n;j++){
			cout << AtA[i][j]<<" ";
		}cout<<endl;
	}
}
int main(){
	int m,n;
	cin>> m >> n;
	int A[m][MAX],AtA[n][MAX];
	get_input(A,m,n);
	compute_matrixtranspose_matrix_product(A,m,n,AtA);
	display(AtA,n);
	return 0;
}