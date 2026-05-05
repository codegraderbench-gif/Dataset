#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int d=n;
	bool flag=false;
	for(int i=2;i<=d-1;i++)
	{if(n%i==0)
	{
		while(n%i==0)
		{
			n=n/i;
		}
		flag=true;
		cout<<i<<endl;
	}
	else if(n%i!=0&&flag==false)
	{
		flag=false;
	}
	}
if(flag==false)
{
cout<<d;
}
}
