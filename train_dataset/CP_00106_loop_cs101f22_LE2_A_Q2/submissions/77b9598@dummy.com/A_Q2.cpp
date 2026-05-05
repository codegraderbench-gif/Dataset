#include<iostream>
using namespace std;


void primearr(int *a,int n)
{
	for(int i =0 ; i<=n-2;i++)
	{
		a[i]= i+2;
	}
	int p =2;
	int x = 0;
		
	for(int i3 = 0 ; i3<n-2 ; i3 ++)
	{
		if( a[i3] > p && a[i3] != 0) p = a[i3];
		
		for( int i2=0 ; i2<=n-2 ; i2++)
		{	if(a[i2]==p) continue;
			else if(a[i2]%p == 0) a[i2] = 0;
		} 
	}
	
}
int main()
{
	int n;
	cin >> n;
	int a[n];
	primearr(a,n);
	int c = 0;
	for (int i4 = 0 ; i4<=n-2 ; i4++)
	{
		if(a[i4]!=0)	
		{
		 cout << a[i4];
		 c++;
		 if(c%5!=0 ) cout << " ";
		 if((c)%5==0) cout << endl;
		 
		 }
		
		
	}
	
	
}
