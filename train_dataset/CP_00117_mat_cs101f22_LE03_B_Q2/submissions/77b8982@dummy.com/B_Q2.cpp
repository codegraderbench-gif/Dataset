#include<iostream>
using namespace std;


void compute_matrixtranspose_matrix_product (int a[][100], int m, int n, int ata[][100]){
int at[100][100],b;
b=0;
for(int y=0;y<m;y++){for(int j=0;j<n;j++){at[j][y]=a[y][j];}}
for(int i=0;i<n;i++){for(int j=0;j<n;j++){for(int k=0;k<m;k++){
					b=b+at[i][k]*a[k][j];
				}ata[i][j]=b;
				  b=0;
		}
	}

//for(int i=0;i<n;i++){for(int j=0;j<m;j++){cout<<at[i][j];
  //              }cout<<endl;}
}








int main (){

	int m,n;
	int a[100][100],ata[100][100];
	cin>>m>>n;
for(int i=0;i<m;i++){for(int j=0;j<n;j++){cin>>a[i][j];}}
compute_matrixtranspose_matrix_product(a,m,n,ata);
for(int i=0;i<n;i++){for(int j=0;j<n;j++){cout<<ata[i][j]<<" ";
		}cout<<endl;
	}
}
