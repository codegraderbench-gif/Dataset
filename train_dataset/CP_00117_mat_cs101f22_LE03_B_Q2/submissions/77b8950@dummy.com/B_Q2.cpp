#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
int i,j;
for(i=0;i<n;i++){
for(j=0;j<m;j++){
ATA[i][j]=A[j][i];
}
}
int k=0;
int c[n][n];
for(i=0;i<n;i++){
for(j=0;j<n;j++){
c[i][j]=0;
for(k=0;k<m;k++){
c[i][j]=c[i][j]+ATA[i][k]*A[k][j];
}
}
}
for(i=0;i<n;i++){
for(j=0;j<n;j++){
cout<<c[i][j]<<" ";
}
cout<<endl;
}
}
int main(){
int m,n,i,j;
cin>>m;
cin>>n;
int A[m][MAX],ATA[n][MAX];
for(i=0;i<m;i++){
for(j=0;j<n;j++){
cin>>A[i][j];
}
}
compute_matrixtranspose_matrix_product (A,m,n,ATA);
}
