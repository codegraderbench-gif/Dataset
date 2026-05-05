#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++)
{	cin>>a[i];
}
int s[n];
for(int i=0;i<n;i++)
{	s[i]=0;
}
for(int i=0;i<n;i++)
{	for(int j=i;j<n;j++)
		{if (a[j]==a[i]) s[i]++;}
}
int freq=s[0],p=0;
for(int i=1;i<n;i++)
{	if(s[i]>freq)
	{ freq=s[i];
	 p=i;
	}
}
int l=a[p];
cout<<l<<" "<<freq;
}
