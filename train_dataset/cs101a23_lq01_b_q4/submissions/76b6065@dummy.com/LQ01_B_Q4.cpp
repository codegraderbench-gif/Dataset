#include<simplecpp>
main_program{
	float n;
	cin>>n;
	float x=n;
	for(;x*x-n>0;)
	{
		x=(x+n/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;

}
