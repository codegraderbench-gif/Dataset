#include<simplecpp>
main_program{
	float a, b, v;
	cin >> a >> b;
	v=((a*a*a*a*a)-(3*a*a*a*a*b)+(4*a*a*b*b*b)-(5*a*b*b*b*b)+(b*b*b*b*b))/(a-b);
	cout << v;
}
