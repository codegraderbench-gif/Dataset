#include<simplecpp>
main_program{
	long double n, r, i = 1;
	cin>>n>>r;
	long double c = 1;
	repeat(r){
		c = (c/i)*(n-i+1.0);
		i++;
	}
	cout<<c;
}
