#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int j,i;
	int p=2;
	int c=0;
	bool cond=true;
	int check[n+1];
   int arr[n+1];
   for(int i=0;i<=n;i++)
   {
   	arr[i]=i;
   	check[i]=1;
   }
   while(cond)
   {
   	for(j=2*p;j<=n;j++)
   	{
   		if(j%p==0)
   			check[j]=0;
   	}
   	p=p+1;
   	if(p>=n)
   		cond=false;
   }
   for(i=2;i<=n;i++)
   {
   	
   	if(check[i]==1)
   	     {
   	     	
   		cout<<arr[i]<<" ";
   		++c;
   		if(c%5==0)
   			cout<<endl;
   		
   	      }
   }
}