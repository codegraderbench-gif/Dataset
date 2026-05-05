#include<iostream>
using namespace std;
void transpose(int  A[][100] ,int B[][100],int n1,int n2 ){
for(int p=0;p<n1;p++){
for(int q=0;q<n2;q++){
B[q][p]=A[p][q];
}
}
}
void  matrixmultiply(int A[][100],int B[][100],int C[][100],int m,int n){
int i,j,k;
for(i=0;i<n;i++){
for(j=0;j<n;j++){
C[i][j]=0;
for(k=0;k<m;k++){
C[i][j]+=B[i][k]*A[k][j];
}
}
}
}

void display(int C[][100],int n1,int n2){
for(int i=0;i<n1;i++){
for(int j=0;j<n2;j++){
cout<<" "<<C[i][j];
if(j==n2-1)cout << endl << endl;
}
}
}


void compute_matrixtranspose_matrix_product(int A[][100],int m,int n,
int C[][100]){
int B[n][100];
transpose(A,B,m,n);
matrixmultiply(A,B,C,m,n);
}

int main(){
int m,n;
cin>>m;
cin>>n;
int A[m][100];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];
}
}
int C[m][100];
compute_matrixtranspose_matrix_product(A,m,n,C);
display(C,n,n);
}


