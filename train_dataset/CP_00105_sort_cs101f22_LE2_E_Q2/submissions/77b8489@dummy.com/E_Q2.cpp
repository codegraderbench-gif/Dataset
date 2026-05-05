#include<iostream>
using namespace std;

int main()
{int N=25,n;
cin>>n;
int a[N];
for(int i=0;i<n;i++){cin>>a[i];}

for(int k=0;k<n;k++)
{
	for(int j=k;j<n;j++)
	{ if (a[j]==min(a[k],a[j]))
	 {int temp=a[k];
	 a[k]=a[j];
	 a[j]=temp;}
	 
	} cout<<a[k]<<" ";
	
}	
}
