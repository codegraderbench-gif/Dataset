#include<iostream>
using namespace std;
#define max 100

void tranpose(int a[][max],int b[][max],int m,int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			b[i][j]=a[j][i];
			}
		}
	}
	
	
void matrix_mult(int a[][max],int m,int n,int ata[][max]){
	
	int b[n][max];
	tranpose(a,b,m,n);
	
	for (int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			ata[i][j]=0;
			for(int k=0;k<m;k++){
				ata[i][j]+=b[i][k]*a[k][j];
				}
			}
		}
	
	for (int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cout<<ata[i][j]<<" ";
		}
		cout<<endl;
	}
}





int main(){
 int n,m;cin>>m>>n;
 
 int a[m][max];
 int ata[n][max];
 
 for(int i=0;i<m;i++){
 	for(int j=0;j<n;j++){
 		cin>>a[i][j];
 		}
 	}

matrix_mult(a,m,n,ata);

 }
