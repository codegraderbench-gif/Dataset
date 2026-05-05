#include<iostream>
using namespace std;

int main() 
{
int n, k;
cin >> n;
if (n%2==0) cout << 2 << "\n";
while (n%2==0)
	{
	n=n/2;
	}
for (k=3; k<=n; k=k+2)
	{
	if (n%k==0) 
	{cout << k << "\n";
	while (n%k==0) 
		{
		n=n/k;
		}
	}	
	else continue;
	}
}
