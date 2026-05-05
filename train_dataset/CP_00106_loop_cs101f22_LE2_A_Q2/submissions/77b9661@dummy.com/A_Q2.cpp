#include<iostream>
using namespace std;

int prime(int *a, int *m , int *p, int n)
{
	int z=*p;
	for(int j=0;j<n; j++)
		m[j]= j*z;
	for(int l=0;l<n;l++)
		{
			for(int k=0;k<n;k++)
			{
				if(m[l]==a[k])
				a[k]=1;
			}
		}
	for(int r=0;r<n;r++)
	{cout<<m[r];
    return m[r];
}
}


int minn(int *a, int *p, int n)
{
	int s=0; 
	for(int i=0;i<n;i++)
		{
			if(a[i]<a[i+1])
			s=a[i];
		}
	if(s>*p)
		*p=s;
	
	return *p;

}

int main()
{
	int n;
	cin>>n;
	int a[n];
	int m[n];
	int p=2;
	for(int i=0;i<n;i++)
		cin>>a[i];
	
	int y=minn(a,&p,n);
	int x=prime(a,m,&p,n);
	for(int f=0;f<n;f++)
		cout<<m[f];

}

