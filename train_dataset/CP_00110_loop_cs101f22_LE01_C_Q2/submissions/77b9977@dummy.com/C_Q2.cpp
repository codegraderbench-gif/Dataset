#include<iostream>
using namespace std;

int main()
{
unsigned int n, k=2; cin >> n;
while (true)
{
	if (n%k==0)
	{
		cout << k << endl;
		while (true)
		{
			n=n/k;
			if (n%k!=0) break;
		}
	}
	k++;
	if (n==1) break;	
}
}
