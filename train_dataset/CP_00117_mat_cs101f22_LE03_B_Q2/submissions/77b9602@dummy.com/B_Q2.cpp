#include<iostream>
#include<cmath>

# define MAX 100

using namespace std;

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){

int B[n][m];

for (int s=0;s<n;s++){
for (int k=0;k<m;k++){
B[s][k]=A[k][s];
}}

int i,j,k;
for(i=0;i<m;i++) {
for(j=0;j<m;j++){
			ATA[i][j] = 0;
	for(k=0;k<m;k++){
			ATA[i][j] += B[i][k]*A[k][j]; // dot product of i-th row of A and j-th column of B
			}


}}}

int main(){
int m,n;
cin>>m>>n;
int Matrix[MAX][MAX];

for (int i=0;i<m;i++){
for (int j=0;j<n;j++){
cin>>Matrix[i][j];
}}

int multiplied[MAX][MAX];

compute_matrixtranspose_matrix_product (Matrix, m, n, multiplied);
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
cout<<multiplied[i][j]<<" ";
}
cout<<" "<<endl;
}

}



