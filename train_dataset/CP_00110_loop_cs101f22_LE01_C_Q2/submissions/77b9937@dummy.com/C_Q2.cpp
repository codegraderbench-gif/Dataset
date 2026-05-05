#include <iostream>
using namespace std;
int reducer(int a, int b)
{
	while (1)
	{
		if(a%b==0) a=a/b;
		else {return a;}
	}
}
int main() {
	int n;
	int i;
	cin >> n;
	int x=n;
	for(i=2;i<=(x);i++)
	{
		if(n%i==0)
		{
			cout << i << endl; n=reducer(n,i);
		}
	}
	return 0;
}