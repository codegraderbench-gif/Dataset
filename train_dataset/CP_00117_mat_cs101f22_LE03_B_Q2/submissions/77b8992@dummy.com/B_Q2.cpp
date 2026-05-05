#include<iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose(int A[][MAX],int m,int n,int B[][MAX])
	{
	  for(int i=0;i<n;i++){
				for(int j=0;j<m;j++){B[i][j]=A[j][i];}  }
	  int C[MAX][MAX];
          for(int i=0;i<n;i++){
				for(int j=0;j<n;j++){C[i][j]=0; 
						     for(int k=0;k<m;k++)
                                   {   C[i][j]=C[i][j]+B[i][k]*A[k][j];}}}
	  for(int i=0;i<n;i++)
		{
		  for(int j=0;j<n;j++){cout<<C[i][j]<<" ";} cout<<endl;}
	}
int main(){
    int m,n;
cin>>m>>n;
int A[MAX][MAX];
int B[MAX][MAX];
for(int i=0;i<m;i++){
			for(int j=0;j<n;j++){cin>>A[i][j];}  }
compute_matrixtranspose(A,m,n,B);

}
