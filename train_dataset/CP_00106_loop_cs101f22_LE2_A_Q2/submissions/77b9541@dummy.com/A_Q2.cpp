#include<iostream>
using namespace std;
int main()
{int n;
cin>>n;
int arr[n-1];
int primechecker[n-1];
for(int i=0;i<n-1;i++)
{arr[i]=i+2;
primechecker[i]=1;
}
for(int i=0;i<n-1;i++)
{int p=arr[i];
int q=2*p;
while(q<=n)
{for(int j=0;j<n-1;j++)
	{if(q==arr[j])
		{
		primechecker[j]=0;
		}
	}
 q=q+p;
}
}
int linebreaker=0;
for(int i=0;i<n-1;i++)
{if(primechecker[i]==1){cout<<arr[i]<<" ";linebreaker++;}
if(linebreaker==5){cout<<endl;linebreaker=0;}
}
}
