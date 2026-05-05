#include<iostream>
using namespace std;
const int MAX=100;
void inputmatrix (int A[][MAX], int m, int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];
}
}
}

void transpose (int A[][MAX], int AT[][MAX], int m, int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
AT[j][i]=A[i][j];
}
}
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n,int ATA[][MAX]){
 int AT[MAX][MAX];
 transpose(A,AT,m,n);
 
 for(int i=0;i<n;i++){
 for(int j=0;j<n;j++){
ATA[i][j]=0;
for(int k=0;k<m;k++){
ATA[i][j]+=AT[i][k]*A[k][j] ;
}
}
}
}

int main(){
int m,n;	
int A[MAX][MAX];
int ATA[MAX][MAX];
cin>>m>>n;
inputmatrix(A,m,n);

compute_matrixtranspose_matrix_product (A,m,n,ATA);

for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<ATA[i][j]<<" ";
}
cout<<endl;



}
}


