#include<simplecpp>
main_program{
	double a,b,c,d;
	char O;
	cin>>a>>b>>c>>d;
	cin>>O;
	cout<<fixed;
	cout.precision(3);
	if (O=='A')
		cout<<(a+c)<<" "<<(b+d);
	else if (O=='S')
		cout<<(a-c)<<" "<<(b-d);
	else if (O=='M')
		cout<<(a*c-b*d)<<" "<<(a*d+b*c);
	else if (O=='D')
		cout<<((a*c+b*d)/(c*c+d*d))<<" "<<((b*c-a*d)/(c*c+d*d));
}
