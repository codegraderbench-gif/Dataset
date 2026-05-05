#include<iostream>
using namespace std ;
int main()
{
	int n ;
	cin >> n ;
	int prime = 2 ;
	while(n!=1)
	{
		int count = 0 ;
		while(n%prime==0)
		{
			n = n / prime ;
			count++ ;
		}
		if(count >=1 )
		{
			cout << prime ;
			cout << endl ;
		}
		prime ++ ;
	}
}
