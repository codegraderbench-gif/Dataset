#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[n-1];
	for(int i=0;i<n-1;i++)
	{
		a[i]=i+2;
	}
	int p=a[0];
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-1;j++)
		{
		if(a[j]%p==0&&a[j]>p)
			a[j]=-1;
	}
		for(int j=0;j<n-1;j++)
		{
			if(a[i]>p)
			{
				p=a[i];
				break;
			}
		}}
	int c=0;
        for(int i=0;i<n-1;i++)
        { 
                if(a[i]!=-1)
                {
                        cout<<a[i]<<" ";
                        c++;
                if(c%5==0)
                        cout<<"\n";
				}
                
        }
        return 0;
}

		
		
		
	
	
