
#include<iostream>
using namespace std;
void at(int a[][100],int n1, int n2, int b[][100]){
for(int i=0;i<n1;i++){
for(int j=0;j<n2;j++){
b[j][i]=a[i][j];}}}

void compute_matrixtranspose_matrix_product(int a[][100], int n1, int n2, int b[][100], int c[][100]){
for(int i=0;i<n2;i++){
for(int j=0;j<n2;j++){
c[i][j]=0;
for(int k=0;k<n1;k++){
c[i][j]=c[i][j]+b[i][k]*a[k][j];}}}}

int main(){
int n1,n2;
cin>>n1>>n2;
int a[n1][100];
for(int i=0;i<n1;i++){
for(int j=0;j<n2;j++){
cin>>a[i][j];}}
int b[n2][100];
at(a,n1,n2,b);
int c[n2][100];
compute_matrixtranspose_matrix_product(a,n1,n2,b,c);
for(int i=0;i<n2;i++){
for(int j=0;j<n2;j++){
cout<<c[i][j]<<" ";} cout<<endl;}}
