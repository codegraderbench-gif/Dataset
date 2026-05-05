#include<iostream>
using namespace std;
#define M 100
void get (int A[][M], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
		for(j=0;j<n2;j++){
			cin >> A[i][j];
		}
}
}
void print (int A[][M], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
		for(j=0;j<n2;j++){
			cout << A[i][j] << " ";
		}
		cout << endl;
}
}
void transpose(int A[][M],int AT[][M],int m,int n){
int i,j;
for(i=0;i<m;i++){
		for(j=0;j<n;j++){
		AT[j][i]=A[i][j];
		}
		
}
}
void compute_matrixtranspose_matrix_product (int A[][M], int m, int n, int ATA[][M]){
int AT[n][M];
transpose(A,AT,m,n);
int i,j,k;
for(i=0;i<n;i++) {
for(j=0;j<n;j++){
			ATA[i][j] = 0;
	for(k=0;k<m;k++){
			ATA[i][j] += AT[i][k]*A[k][j];
			}
} 
} 
print(ATA,n,n); }

int main(){
int m,n;
cin>>m>>n;
int A[m][M];
get(A,m,n);
int ATA[n][M];
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}
