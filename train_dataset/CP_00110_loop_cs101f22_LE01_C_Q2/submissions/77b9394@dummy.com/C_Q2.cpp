#include <iostream>
using namespace std;
int main()
{
	int n,i,j,c;
	cin>>n;
	int m=n;
	for(i=2;i<=m;i++)
	{
		c=0;
		while(n%i==0)
		{
			c++;
			if(c==1)     cout<<i<<endl;
			n=n/i;
		}
	}
}
