#include<iostream>
using namespace std;

const int maxi=10;

void compute_matrixtranspose_matrix_product (int A[][maxi], int m, int n, int ATA[][maxi]){
int AT[maxi][maxi];
for (int i=0;i<m;i++){
for (int j=0;j<n;j++){
AT[j][i]=A[i][j];
}
}
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
for (int k=0;k<m;k++){
ATA[i][j]=ATA[i][j]+(AT[i][k])*(A[k][j]);
}
}
}
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
cout<<ATA[i][j]<<" ";
}
cout<<endl;
}
}


int main(){
int m,n;
cin>>m>>n;
int A[maxi][maxi];
int ATA[maxi][maxi];
for (int i=0;i<m;i++){
for (int j=0;j<n;j++){
cin>>A[i][j];
}
}
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
ATA[i][j]=0;
}
}
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}
