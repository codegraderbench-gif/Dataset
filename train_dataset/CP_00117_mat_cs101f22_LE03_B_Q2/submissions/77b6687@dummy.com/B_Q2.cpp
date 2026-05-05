#include<iostream>
using namespace std;
#define MAX 9
void get2darr(int A[][MAX],int r,int c){
int i,j;
for(i=0;i<r;i++){
  for(j=0;j<c;j++){
     cin>>A[i][j];
}
}
}
void compute_matrixtranspose_matrix_product( int A[][MAX], int r, int c,int AtA[][MAX]){
      int B[MAX][MAX];
      
     for(int i=0;i<c;i++){
	for(int j=0;j<r;j++){
	   B[i][j]=A[j][i];
	}
    }
       for(int f=0;f<c;f++){
	  for(int k=0;k<c;k++){
           AtA[f][k]=0;
		for(int d=0;d<r;d++){
                   AtA[f][k]+=B[f][d]*A[d][k];
		} 
           }
       }


}
int main(){
int r,c;
cin>>r>>c;
int A[MAX][MAX];
int AtA [MAX][MAX];
get2darr(A,r,c);
compute_matrixtranspose_matrix_product ( A, r, c, AtA);
for(int i=0;i<c;i++){
   for(int j=0;j<c;j++){
      cout<<AtA[i][j]<<" ";
	}cout<<endl;
     }
}

