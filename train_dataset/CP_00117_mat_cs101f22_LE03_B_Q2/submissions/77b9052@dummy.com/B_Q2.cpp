#include<iostream>
using namespace std;
const int MAX=100;
void input(int a[][MAX],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>a[i][j];}}
}
int**transpose(int a[][MAX],int m,int n){
int**b=new int*[n];
for(int i=0;i<n;i++){b[i]=new int[m];}
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
b[j][i]=a[i][j];}}
return b;
}
void compute_matrixtranspose_matrix_product(int a[][MAX],int m,int n,int ata[][MAX]){
int**b=transpose(a,m,n);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
ata[i][j]=0;
for(int k=0;k<m;k++){
ata[i][j] += b[i][k]*a[k][j];
}}}
}
void output(int a[][MAX],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cout<<a[i][j]<<" ";}
cout<<endl;}
}
int main(){
int m,n;
cin>>m>>n;
int a[m][MAX];
int ata[n][MAX];
input(a,m,n);
compute_matrixtranspose_matrix_product(a,m,n,ata);
output(ata,n,n);
}
