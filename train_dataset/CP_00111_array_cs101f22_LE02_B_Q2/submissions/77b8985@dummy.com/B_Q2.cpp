#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	if(1<=n<20)             // find a better way to satisfy conditions/limits/bounds
	{ 
	    int a[n],b[n][2];
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		for(int i=0;i<n;i++)
		{
			int k=0;
			for(int j=0;j<n;j++)
			{
				if(a[i]==a[j])k++;      //counting the number of times each element occurs
			}
			b[i][0]=a[i];
			b[i][1]=k;               //storing the number and count in a 2D array
		}
		int c=b[0][1],d;       // very important to initialize c here for n=2 for loop doesn't run and if values are '=' then then if are unsatisfied
		if(b[0][1]>b[1][1]) c=b[0][1];
		if(b[0][1]<b[1][1]) c=b[1][1];
		for(int i=0;i<n-2;i++)         // i going from 0 to n-3 and is defined for function only
		{
			d=b[i+2][1];
			if(d>c)c=d;  // comparing two elements storing the bigger one and comparing bigger with next
		}
		int i;
		for(i=0;i<n;i++)
		{
			if(b[i][1]==c) break; 
		}
		cout<<b[i][0]<<" "<<c;
	}
	return 0;
}