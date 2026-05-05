#include<simplecpp>
main_program{
	double x1,x2;
	cin>>x1>>x2;
	double a=1.000,b=2.000,c=3.000;
	cout<<fixed;
	cout.precision(3);
	if (x1<a&&x2<b&&x2>a) cout<<1.000;
	else if (x1>a&&x2<c) cout<<2.000;
	else if (x2>c) cout<<3.000;
}
