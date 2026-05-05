#include<simplecpp>

main_program	{
	long int n, r;
	long double ncr=1;
	cin>>n>>r;
	if (1<=n && 1<=r && n<=35000 && r<=n)	{
		for (float i=n-r, j=n; i>=1; i--, j--)
			ncr *= j/i;
		cout<<ncr;
	}
}
