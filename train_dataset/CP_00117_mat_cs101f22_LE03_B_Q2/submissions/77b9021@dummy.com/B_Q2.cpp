#include<iostream>
using namespace std;
#define MAX 10
void compute_matrixtranspose_matrix_product (int A[][MAX], int n, int m, int ATA[][MAX]){
	int p[MAX][MAX];
	for(int i=0;i<m;i++){
	for(int j=0;j<n;j++){
		ATA[i][j]=A[j][i];
	}
	}
	for(int i=0;i<n;i++){
	for(int j=0;j<n;j++){
		p[i][j]=0;for(int x=0;x<m;x++) p[i][j]+=A[i][x]*ATA[x][j];
	}
	}
	for(int i=0;i<n;i++){
	for(int j=0;j<n;j++){
		cout<<p[i][j]<<" ";
	}
	cout<<endl;
	}
}
void input(int A[][MAX],int n,int m){
	for(int j=0;j<m;j++){
	for(int i=0;i<n;i++){
	cin>>A[i][j];
	}
	}
}
int main(){
int A[MAX][MAX],ATA[MAX][MAX],m,n;
cin>>m>>n;
input(A,n,m);
compute_matrixtranspose_matrix_product (A,n,m,ATA);
}
