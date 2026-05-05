#include<simplecpp>

main_program{
	int a,b,c,d;
	cin >> a >> b >> c >> d;
	float exprn;
	float numerator = (a*d)+(b*c);
	float denominator = b*d;
	exprn = numerator/denominator;
	cout << exprn;
}
