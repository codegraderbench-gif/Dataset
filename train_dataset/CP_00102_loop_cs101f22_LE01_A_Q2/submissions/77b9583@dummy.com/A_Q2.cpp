#include<iostream>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int d;
	int rev=0;
	if(n>0)
	{
		for(int i=n;i!=0;i/=10)
		{
			d=i%10;
			rev=rev*10+d;
		}
		if(rev==n)
		{
			cout << "1";
		}
		else
		{
			cout << "0";
		}
	}
}

