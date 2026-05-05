#include <iostream>
#define max 100
using namespace std;


void compute_matrixtranspose_matrix_product(int a[][max],int m,int n,int ata[][max]){
int at[n][m];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
at[j][i]=a[i][j];}}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
ata[i][j]=0;
for(int x=0;x<m;x++){
ata[i][j] +=at[i][x]*a[x][j];}}}}


int main(){
int m,n;
cin>>m>>n;
int a[m][max];
int b[n][max];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>a[i][j];}}
compute_matrixtranspose_matrix_product(a,m,n,b);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<b[j][i]<<" ";}
cout<<endl;}
}
