#include<iostream>
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][10],int m,int n,int ATA[][10]){
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
int sum=0; 
 for(int k=0;k<m;k++){
 sum+= A[k][i]*A[k][j];
    } ATA[i][j]=sum;
   }
 }return;
}
int main(){
int m,n;
cin>>m>>n;
int A[m][10];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++)cin>>A[i][j];
}
int ATA[n][10];
compute_matrixtranspose_matrix_product(A,m,n,ATA);
for(int i=0;i<n;i++){
cout<<endl;
for(int j=0;j<n;j++)cout<<ATA[i][j]<<" ";
}
}
