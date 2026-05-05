#include<iostream>
#define MAX 100
using namespace std;
void input(int A[][MAX],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];
}
}
}
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
for(int i=0;i<n;i++){
for (int j=0;j<n;j++){
ATA[i][j]=0;for(int k=0;k<m;k++){
ATA[i][j]=ATA[i][j]+A[k][i]*A[k][j];
}
}
}
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
cout<<ATA[i][j];if (j<m-1){cout<<" " ;}
}
if (i<m-1) {cout<<endl; }
}
}
int main(){
int m,n;
cin>>m>>n;
int A[m][MAX],ATA[n][MAX];
input (A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);

}
