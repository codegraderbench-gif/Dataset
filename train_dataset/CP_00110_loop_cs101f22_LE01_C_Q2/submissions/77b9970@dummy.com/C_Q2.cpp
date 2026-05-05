#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int p,n,r;
cin>>n;
p=n;
	for(int i=2;i<=n;i++)
	{
	if(p%i==0) 
		{cout<<i<<endl;
		while(2)
			{
			p=p/i;
			if(p%i!=0)break;
			}
		}
	if(i==2) continue;
	i++;
	}

}
