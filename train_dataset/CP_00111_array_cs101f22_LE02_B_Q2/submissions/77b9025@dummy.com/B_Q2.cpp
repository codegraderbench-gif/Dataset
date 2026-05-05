#include<bits/stdc++.h>
using namespace std;

int max(int b[],int n);
int main()
{

int n,i,j,maxin,K;
cin>>n;

int x[n];
for(K=0;K<n;K++)
{
cin>>x[K];

}

bool flag;
int a[n];
for(i=0;i<n;i++)
{a[i]=0;}

for(i=0;i<n;i++)
{
	for(j=1;j<=i;j++)
	{
		if((i-j)>=0)
		{
			if(x[i]!=x[i-j])
			flag=1;
			else
			{flag=0;
			break;}
		}
	if(flag)
	{
		for(j=0;j<n-i;j++)
		{
			if(x[i]==x[i+j])
			a[i]=a[i]+1;
		}
	}	
	}
}

maxin=max(a,n);
cout<<x[maxin]<<" "<<a[maxin];
}

int max(int b[],int n)
 {
 	int i,maxin=0;
 	for(i=1;i<n;i++)
 	{if(b[maxin]<b[i])
 	maxin=i;}
 	return maxin;
 }
 
  
