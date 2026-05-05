#include<iostream>
using namespace std;

// a is the matrix given by user 
// t is the transpose matrx of a
// p is the product matrix of a nd t

void inputmatrix(int a[][8],int m,int n){
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
              cin>>a[i][j];
             }
     }
}

void transpose(int a[][8],int t[][8],int m,int n){
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
              t[i][j]=a[j][i];
             }
     }
}

void compute_matrixtranspose_matrix_product(int a[][8], int t[][8], int p[][8], int m, int n){

int i,j,k;
for(i=0;i<m;i++) {
for(j=0;j<m;j++){
			p[i][j] = 0;
	for(k=0;k<n;k++){
			p[i][j] += a[i][k]*t[k][j]; 
			}
} 
}
}

void print(int p[][8],int m,int n){
       for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
              cout<<p[i][j]<<" ";
             }
     }
}

int main(){
  int a[8][8];
  int t[8][8];
  int p[8][8];
  int m,n;
  cin>>m>>n;
  inputmatrix(a,m,n);
  transpose(a,t,m,n);
  compute_matrixtranspose_matrix_product(a,t,p,m,n);
  print(p,m,n);
  
  
}




