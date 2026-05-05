#include<simplecpp>
main_program
{
	long double n,r;
	cin>>n>>r;
	int i=0;
	long double s=1;
	long double num=n,den=r;
	/*while(i<=r-1)
	{
		s=s*((num)/(den));
		num = n-i;
		den= r-i;
		i++;
		cout<<i<<"\n"<<s<<"\n";
	}*/
	while(i<=r-1)
	{
		num=num*(n-i);
		den=den*(r-i);
		i++;
		cout<<i<<"\n"<<num<<"\n";

	}
	s=num/den;


	cout<<s;




}

