#include<iostream>
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][100],int m,int n,int ATA[][100])
{
for(int h=0;h<m;h++){
for (int r=0;r<n;r++){
cin>>A[h][r];
}}
int C[m][100];
for(int d=0;d<m;d++){
        for(int s=0;s<n;s++){
            ATA[s][d]=A[d][s];
        }
int i,j,k;
for(int i=0;i<m;i++) {
for(int j=0;j<m;j++){
			C[i][j] = 0;
	for(int k=0;k<n;k++){
			C[i][j] += A[i][k]*ATA[k][j]; 
		}
}}
  for (int p=0;p<m;p++){
	for(int q=0;q<m;q++){
	cout<<C[p][q]<<" ";
}
cout<<endl;

} 
 }   }
int main(){
    int m,n;
    cin>>m;cin>>n;
    int A[m][100];
int ATA[n][100];
	compute_matrixtranspose_matrix_product ( A, m, n, ATA);

}
