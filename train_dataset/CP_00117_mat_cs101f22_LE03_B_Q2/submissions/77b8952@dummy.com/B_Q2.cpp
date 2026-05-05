#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int X[][MAX]){
for(int i=0;i<n;i++){ 
for(int j=0;j<n;j++){ 
X[i][j]=0;
for(int k=0;k<m;k++){
X[i][j]+=A[k][i]*A[k][j]; 
}
}
}
}  
int main(){
int m,n;
int A[MAX][MAX],X[MAX][MAX];
cin>>m>>n;
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];
}
}
compute_matrixtranspose_matrix_product (A,m,n,X);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<X[i][j]<<" ";
}
cout<<endl;
}
}
