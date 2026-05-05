#include<iostream>
using namespace std;
int main()
{
	int n; cin>>n;int p=2;int ml=-1;int a[n-1];int mark[n-1];
	for(int i=0;i<n-1;i++)   //array formation with value 
	{
		a[i]=i+2;mark[i]=-1;
	}
	for(;p<=n;)
	{
		for(int i=2;(p*i)<=a[n-2];i++)               //marking elements nonprime by including in array
		{
			bool t=false;
			for(int j=0;j<=ml;j++)	if(mark[j]==p*i){t=true;break;}
			          if(!(t))
					  {
						  ml++;
			              mark[ml]=p*i;
					  }
		}
						 p++;
		for(;p<=n;p++)                         //p iteration
		{
			
			bool f=false;
			for(int i=0;i<=ml;i++)
				if(mark[i]==p){f=true;break;}
			if(!f)
				break;
			
		}
		
	}
	int count=-1;
	for(int i=0;i<n-1;i++)
	{
		bool flag=false;
		for(int j=0;j<=ml;j++)                          //checking if marked
			if(a[i]==mark[j]){flag=true;break;}
		if(!flag)
		{
			count++;
			if (count==5)                               // for ease of reading
			{
				cout<<endl;
				count=0;
			}
			cout<<a[i]<<" ";
		}
	}
}
	
