#include<iostream>
using namespace std;


int main()

{

int k=0;
int n;
cin>>n;
int a[n+1];
a[0]=9;
a[1]=9;

	for(int i=2;i<n+1;i++)
		{
			a[i]=i;
		}
	
	
int p[n+1]={0};
p[0]=9;
p[1]=9;
	for(int i=2;i<n+1;i++)
		{
			if(p[i]!=1)
			{
				for(int j=i*i;j<n+1;j=j+i)
					{
						if(a[j]==j)
							{
							p[j]=1;
							}
				
					}
			}
			else
			continue;

		}


	for(int i=2;i<n+1;i++)
		{
			if(p[i]==0)
				{
				cout<<i<<" ";
				k++;
		
				if(k%5==0 && k!=0)
					{
					cout<<endl;
					}
				}
		}

return 0;
}
