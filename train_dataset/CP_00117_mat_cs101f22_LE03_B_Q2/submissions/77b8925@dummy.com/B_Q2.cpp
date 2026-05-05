#include<iostream>
using namespace std;
# define MAX 8
void compute_matrixtranspse_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
int C[MAX][MAX];
for(int i=0;i<n;i++){
for (int j=0;j<m;j++){
ATA[i][j]=A[j][i];	
C[i][j]=0;	
}					
}	
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
for (int k=0;k<m;k++){
C[i][j]=C[i][j]+ATA[i][k]*A[k][j];					 
}						
}	
}
for (int i=0;i<n;i++){for(int j=0;j<n;j++){
cout<<C[i][j]<<" ";											 
}
cout<<endl;}																			   
}
int main(){
int m,n;cin>>m>>n;
int A[MAX][MAX];int ATA[MAX][MAX];int C[MAX][MAX];	
for(int i=0;i<m;i++){for(int j=0;j<n;j++){cin>>A[i][j];}}	
compute_matrixtranspse_matrix_product(A,m,n,ATA);	
}
