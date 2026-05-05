#include<iostream>
#include<cmath>
#include<cstdlib>
#include<cstring>
#define MAX 100
using namespace std;

void output(int A[MAX][MAX],int m,int n)
{
for(int i=0;i<m;i++) {
for(int j=0;j<n;j++){
cout << A[i][j] << " ";
}
cout << endl;}
}

void input(int A[MAX][MAX],int m,int n)
{
for(int i=0;i<m;i++) {
for(int j=0;j<n;j++){
cin >> A[i][j];
}}
}

void compute_matrixtranspose_matrix_product (int A[MAX][MAX], int m, int n, int ATA[MAX][MAX])
{
int AT[MAX][MAX];
for (int i=0;i<n;i++)
  {
  for(int j=0;j<m;j++)
   {
   AT[i][j]=A[j][i];
   }
  }
  
int i,j,k;
for(i=0;i<n;i++) {
for(j=0;j<n;j++){
	ATA[i][j] = 0;
	for(k=0;k<m;k++){
			ATA[i][j] += AT[i][k]*A[k][j]; 
			} 
} 
} 

}

int main(){
int m,n;
cin >>m >>n;
int A[MAX][MAX];
int ATA[MAX][MAX];
input(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
output(ATA,n,n);
}
