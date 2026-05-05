#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	long double m=n;
	long double q=r;
	long double a=m-q+1;
	long double b=1;
	long double p=1;
	repeat(q){
		p=p*a/b;
		a++;
		b++;
	}
	cout<<p;

}
