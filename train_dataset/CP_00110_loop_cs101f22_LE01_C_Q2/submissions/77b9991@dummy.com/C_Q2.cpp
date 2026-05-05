#include<iostream>
using namespace std;
int main()
{
	int n,i,j,k;
	cin>>n;
	for(i=2;i<=n;i++)
	{
		if(n%i==0)
		{
			for(j=2;j<i;j++)
			{
			      k=i%j;
			 
			}
			     if(k!=0)
			 {
			 cout<<i<<endl;
			 }
			 
			
			n=n/i;
		}
		
	}
}
