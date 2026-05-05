#include <iostream>
using namespace std;
int main()
{int n;
cin>>n;
int a[n];
for (int i=0; i<n; ++i) cin>>a[i];
int x=0, c=0, m;
for (int j=0; j<n; ++j)
{	c=0;
	for (int k=j; k<n; ++k)
	{	if (a[k]==a[j]) c++;
	}
	if (c>x)
	{	x=c;
		m=a[j];
	}
}
cout<<m<<' '<<x;
return 0;
}
