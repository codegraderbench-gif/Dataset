#include<simplecpp>
main_program{
	long double n,r;
	cin>>n>>r;
	long double c=n/r;
	for(long double i=1;i<r;i++){
		c=c*((n-i)/(r-i));
	}
	cout<<c<<endl;
}
