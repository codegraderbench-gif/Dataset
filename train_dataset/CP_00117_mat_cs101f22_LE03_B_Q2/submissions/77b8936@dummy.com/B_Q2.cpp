#include<iostream>
#define MAX 100
using namespace std;
void input(int A[][MAX],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++)cin>>A[i][j];
}
}
void output(int A[][MAX],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){cout<<A[i][j]<<" ";}
cout<<endl;
}
}
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
for(int i=0;i<n;i++){
for(int j=0;j<n;j++)ATA[i][j]=0;
}
int AT[n][m];
for(int i=0;i<n;i++){
for(int j=0;j<m;j++) AT[i][j]=A[j][i];
}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
for(int k1=0;k1<m;k1++){
ATA[i][j]=ATA[i][j]+ AT[i][k1]*A[k1][j];
}
}
}
}
int main(){
int m,n;
cin>>m>>n;
int A[m][MAX];
input(A,m,n);
int ATA[n][MAX];
compute_matrixtranspose_matrix_product(A,m,n,ATA);
output(ATA,n,n);
}
