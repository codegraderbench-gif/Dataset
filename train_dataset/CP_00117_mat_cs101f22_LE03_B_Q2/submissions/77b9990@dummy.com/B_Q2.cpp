#include<iostream>
using namespace std;
const int MAX=10;
void transposenproduct(int a[][MAX],int ata[][MAX],int m,int n){
	int **at=new int* [MAX];
	for (int i=0;i<MAX;i++){
		at[i]=new int [MAX];
	}
	for (int i=0;i<m;i++){
		for (int j=0;j<n;j++){
			at[j][i]=a[i][j];
		}
	}
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			ata[i][j]=0;
			for (int k=0;k<m;k++){
				ata[i][j]=ata[i][j]+at[i][k]*a[k][j];
			}
		}
	}
	return;
}
int main (){
	int m,n;
	cin>>m>>n;
	int a[MAX][MAX];
	int ata[MAX][MAX];
	for (int i=0;i<m;i++){
		for (int j=0;j<n;j++){
			cin>>a[i][j];
		}
	}
	transposenproduct(a,ata,m,n);
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			cout<<ata[i][j]<<" ";
		}
		cout<<endl;
	}
}
