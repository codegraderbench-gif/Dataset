#include<iostream>
#include<cmath>
using namespace std;
#define max 100
int sum(int i,int j,int a[][max],int m){
int sum=0;
for(int k=0;k<m;k++)
{
sum+=a[k][i]*a[k][j];
}
return sum;
}

void compute_matrixtranspose_matrix_product (int a[][max], int m, int n, int pro[][max])
{
for(int i=0;i<n;i++)
	{
	for(int j=0;j<n;j++){
	pro[i][j]=sum(i,j,a,m);
	}
	}
for(int i=0;i<n;i++)
{ 
for(int j=0;j<n;j++){ 
cout<<pro[i][j]<<" ";
}cout<<endl;
}
}

int main(){
int m,n;cin>>m>>n;
int a[max][max],pro[max][max];
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
	{
	cin>>a[i][j];
	}
}
compute_matrixtranspose_matrix_product(a,m,n,pro);
return 0;
}
