#include<iostream>
using namespace std;
#define Max 1000

void compute_matrixtranspose_matrix_product(int A[][Max],int m,int n,int ATA[][Max]){
for(int i=0;i<n;i++){
  for(int j=0;j<n;j++){
     ATA[i][j]=0;
    for(int k=0;k<m;k++){
      ATA[i][j]=ATA[i][j]+A[k][i]*A[k][j];
    }
  }
}
}

void f(){
int n,m;
cin>>m>>n;
int A[m][Max];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];}}
int ATA[n][Max];

compute_matrixtranspose_matrix_product(A,m,n,ATA);

for(int i=0;i<n;i++){
  for(int j=0;j<n;j++){
   cout<<ATA[i][j]<<" ";
  }
  cout<<endl;
}
}

int main(){
f();
return 0;
}
