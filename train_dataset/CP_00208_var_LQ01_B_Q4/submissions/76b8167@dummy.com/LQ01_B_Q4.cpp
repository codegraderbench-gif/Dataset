#include<simplecpp>
main_program{
	long double x=1,n,r,i=0;
	cin>>n>>r;
	repeat(r){
		x=x*(n-i)/(r-i);
		i=i+1;
	}
	cout<<x;
}
