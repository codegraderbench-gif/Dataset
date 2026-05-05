#include<iostream>
#define MAX 100
using namespace std;
void arr(int A[][MAX],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];}}}
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
int AT[MAX][MAX];
for(int p=0;p<n;p++){
for(int q=0;q<m;q++){
AT[p][q]=A[q][p];}}
for(int x=0;x<n;x++){
for(int y=0;y<n;y++){
ATA[x][y]=0;
for(int i=0;i<m;i++){
ATA[x][y]+=(AT[x][i]*A[i][y]);
}}}
for(int a=0;a<n;a++){
for(int b=0;b<n;b++){
cout<<ATA[a][b]<<" ";
}
cout<<endl;
}}
int main(){
int A[MAX][MAX];int m;int n;int ATA[MAX][MAX];
cin>>m>>n;
arr(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}
