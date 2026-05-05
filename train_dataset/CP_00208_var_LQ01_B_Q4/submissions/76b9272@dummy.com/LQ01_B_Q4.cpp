#include<simplecpp>
main_program{
	long double n,r;
	cin>>n>>r;
	long double a=n-r;
	long double b=1;
	while(n!=r){
		b=b*n;
		n--;
	}
	long double c=1;
	while(a!=1){
		c=c*a;
		a--;
	}
	cout<<(b/c);
}
