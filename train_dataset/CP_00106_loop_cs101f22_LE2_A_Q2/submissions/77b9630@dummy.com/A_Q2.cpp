#include<iostream>
#include<stdio.h>
using namespace std;
int main(){
	int b=0,n;
	bool c=true;
	cin>>n;
	int a[n];
	for(int d=0;d<n;d++){a[d]=0;}

	for(int i=2;i<=n;i++)
	{
		for(int j=2;j<i;j++)
		{
			if(i%j==0){c=false;}
		}
		if(c){a[b]=i;b++;}
		c=true;
	}

	for(int k=0,l=1;k<b;++k,++l){if(l==5){cout<<a[k]<<"\n";l=0;}else{cout<<a[k]<<" ";}}

}
