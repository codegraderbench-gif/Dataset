#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
for(int i=0;i<m;i++){
     for(int j=0;j<n;j++){
            cin>>A[i][j];
               }
         }
int AT[MAX][MAX];
for(int i=0;i<m;i++){
   for(int j=0;j<n;j++){
         AT[j][i]=A[i][j];
                }
        }
for (int i=0;i<n;i++){
       for(int j=0;j<n;j++){
          ATA[i][j]=0;
          for(int k=0;k<m;k++){
         ATA[i][j]=ATA[i][j]+AT[i][k]*A[k][j];
                             }
                   }
 }

}
int main(){
int m,n;
cin>>m>>n;
int A[MAX][MAX];int ATA[MAX][MAX];
compute_matrixtranspose_matrix_product(A,m,n,ATA);
for(int i=0;i<n;i++){
      for(int j=0;j<n;j++){
    cout<<ATA[i][j]<<" ";
          }
cout<<endl;
}
}
