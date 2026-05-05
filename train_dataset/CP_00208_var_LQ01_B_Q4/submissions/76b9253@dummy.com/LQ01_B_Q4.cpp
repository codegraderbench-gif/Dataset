
#include <simplecpp>
main_program
{
	int n,r;
	cin>>n>>r;
	long double n1=n,r1=r,num=1,deno=1;
	for(int i=1;i<=n-r;i++)
	{
		num*=r1+i;
		deno*=i;
	}
	cout<<num/deno;
}
