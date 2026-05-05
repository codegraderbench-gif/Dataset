#include<simplecpp>
main_program
{
    	long double n,r,c,x;
	cin>>n>>r;
	c=n-r;
	if(n>r && n>=1 && r>=1 && n<=35000)
	{
		long double d,a,b,j=1,i=1,k=1;
		a=n;b=r;d=n-r;
		while(a>i)
		{
			n=n*i;
			i=i+1;
		}
		while(b>j)
		{
			r=r*j;
			j=j+1;
		}
		while(d>k)
		{
			c=c*k;
			k=k+1;
		}
		x=n/(r*c);
		cout<<x;
		

	}
}
