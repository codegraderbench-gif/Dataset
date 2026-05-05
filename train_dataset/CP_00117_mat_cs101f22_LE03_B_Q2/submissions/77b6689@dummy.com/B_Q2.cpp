#include<iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
  if(m<=8&&n<=8&&m>0&&n>0)
  {
  int AT[MAX][MAX];
  
  for(int i=0;i<n;i++)
{ 
    for(int j=0;j<m;j++)
    {
       AT[i][j]=A[j][i];
    }
    
}
  for(int i=0;i<n;i++)
    {
      for(int j=0;j<m;j++)
      {
        cout<<AT[i][j]<<' ';
     
      }
      cout<<"\n";
      }  
  
  
  
  
  for(int i=0;i<m;i++)
  {
    for(int j=0;j<m;j++)
    {
    ATA[i][j]=0;
      for(int k=0;k<n;k++)
      {
    
      ATA[i][j]=ATA[i][j]+A[i][k]*AT[k][j];
      }
    }
  }
     for(int i=0;i<m;i++)
    {
      for(int j=0;j<m;j++)
      {
        cout<<ATA[i][j]<<' ';
     
      }
      cout<<"\n";
   }
   
      
  }  
  else{
    return ;
  }
}
int main(){
int m,n;

cin>>m>>n;
int A[MAX][MAX],ATA[MAX][MAX];
for(int i=0;i<m;i++)
    {
      for(int j=0;j<n;j++)
      {
        cin>>A[i][j];
     
      }
    }
compute_matrixtranspose_matrix_product (A,m,n,ATA);
}

