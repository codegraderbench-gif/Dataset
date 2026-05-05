#include<iostream>
#include<cmath>
#include<string.h>
using namespace std;

#define max 100

void input(int a[][max],int n1,int n2)
{
for(int i=0;i<n1;i++)
     {
     for(int j=0;j<n2;j++)
          {
          cin>>a[i][j];
          }
     }
}

void print(int a[][max],int n1,int n2)
{
for(int i=0;i<n1;i++)
      {
      for(int j=0;j<n2;j++)
           {
           cout<<a[i][j]<<" ";
           }
      cout<<endl;
      }
}

void transpose(int a[][max],int atrans[][max],int n1,int n2)
{
for(int i=0;i<n1;i++)
      {
      for(int j=0;j<n2;j++)
          {
          atrans[j][i]=a[i][j];
          }
      }
}

void matrix_multiply (int A[][max], int B[][max], int C[][max], int nr1, int nc1, int nr2, int nc2){
if (nc1 != nr2) { cout << "dimension mismatch"; return;}
int i,j,k;
for(i=0;i<nr1;i++) {
for(j=0;j<nc2;j++){
			C[i][j] = 0;
	for(k=0;k<nc1;k++){
			C[i][j] += A[i][k]*B[k][j];
}}}}

int main(){
int m,n;
cin>>m>>n;
int a[m][max],b[n][max],c[n][max];
input(a,m,n);
transpose(a,b,m,n);
matrix_multiply(b,a,c,n,m,m,n);
print(c,n,n);
}
