#include<iostream>
using namespace std;
const int MAX=8;

void
compute_matrixtranspose_matrix_product(
int A [][MAX],int m,int n,int,int ATA [MAX])
{ // compute AT*A
 for (int row 1=0;row 1<n;
 row 1++){
 for (int col 1=0;col 1<n;
 col 1++){
 ATA[row 1][col 1]=0;
 for (int e=0;e<m;e++)
{
 ATA[row 1][col 1]+=A[e]
 [row 1]*A[e][col 1];
    }
   }
 } 
return;
}
int main(){
int m,n;
cin>>m>>n;
//m,n<=8
int A[MAX][MAX];
for (int i=0;i<m;i++){
for (int j=0;j<n;j++){
cin >>A[i][j];
  }
 }
// compute A*A
Iint ATA[MAX][MAX];
compute_matrixtranspose_matrix_product(A,m,n,ATA);
// ATA is n*n matrix...
for (int i=0; i<n,i++){
for (int j=0; j<n,j++){
cout << ATA [i][j]<<"";
} 
cout<<endl;
}
return 0;
}



