#include <iostream>
#include <cmath>
using namespace std;
int main()
{int m=0, n;
cin>>n;
if (n==0) cout<<0;
else{
	int l, j=1;
	for (int i=0; ; ++i)
	{	if (floor(n/j)==0) break;
		j*=10;
		l=i+1;
	}
	j=1;
	int a=1, d;
	for (int p=0;p<(l-1); ++p) a=a*10;
	for (int g=0; g<l; ++g)
	{	d=(n%(j*10)-n%j)/j;
		m=m+ d*a;
		a=a/10;
		j*=10;
	}
	cout<<m;
}
}	 
