#include<iostream>
using namespace std;

void arrin(int a[] , int n)
{
	for(int i = 0; i < n ; i++)
	{
		a[i] = 2 + i;
	}
}

void arrout(int a[] , int n)
{ 	int count =0;
        for(int i = 0; i < n ; i++)
        {
     	  		if (a[i] != 0)
        		{	
      	        		 count = count + 1;
      	        		 cout << a[i] << " ";
      	        		 if( count%5 == 0)
      	        		 {
      	        		 	cout << endl;
      	        		 }
      			}
        }
}

int pnew(int a[] , int n , int p)
{
	for(int i = 0; i < (n-1) ; i++)
	{
		if(a[i] > p)
		{
			p = a[i];
			break;
		}
		else if(a[i] == p)
		{
			p = 0;	
		}
	}
	return p;
}

void mark(int a[] , int n , int p)
{
	int num,m;
	num = n/p;
	for(int i = 2 ;  i < (num+1) ; i++)
	{
		m = i*p;
		for(int j = 0; j < (n-1) ; j++)
		{
			if (a[j] == m)
			{
				a[j] = 0;
			}
		}
	}
}

void prime(int a[] , int n)
{
	int p = 2;
	while(p != 0)
	{
		mark(a,n,p);
		p = pnew(a,n,p);
	}
}

int main()
{
	int n;
	cin >> n;
	int a[n-1];
	arrin(a,n-1);
	prime(a,n);
	arrout(a,n-1);
}

