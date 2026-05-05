#include<iostream>
#define MAX 100
using namespace std;

void mattransposematproduct (int A[MAX][MAX], int m, int n, int ATA[MAX][MAX]){
	int AT[MAX][MAX];
	for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
	AT[i][j]=A[j][i];}}
	
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
ATA[i][j]=0;
for(int k=0;k<m;k++){
ATA[i][j]+=AT[i][k]*A[k][j];
}}}}
int main(){
int m,n;
int A[MAX][MAX],ATA[MAX][MAX];
cin>>m>>n;
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];}}
mattransposematproduct(A,m,n,ATA);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<ATA[i][j]<<" ";
}
cout<<endl;}
}

