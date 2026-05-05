#include<iostream>
using namespace std;
int main ()
{
	unsigned long long int n;
	cin >> n;
	
	unsigned long long int t = n, m = 0;

	while (t!=0)
	{
		unsigned long long int d = t % 10;
		
		m = m*10 + d;
		t = t/10;
	}
	cout << m;
}

