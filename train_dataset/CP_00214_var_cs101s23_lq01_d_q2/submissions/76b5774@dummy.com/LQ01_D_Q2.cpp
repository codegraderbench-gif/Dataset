#include<simplecpp>
main_program{
	float a;
	float b;
	cin >> a >> b;
	float num = (pow(a,5) - (3*(pow(a,4))*b) + (4*a*a*b*b*b) - (5*a*(pow(b,4))) + pow(b,5));
	float den = a-b;
	float sol = num/den;
	cout << sol << endl;
}
