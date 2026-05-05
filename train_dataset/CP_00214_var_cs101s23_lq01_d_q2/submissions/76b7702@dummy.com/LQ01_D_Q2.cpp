#include<simplecpp>
main_program{
	float a,b,s,t;
	cin >> a >> b;
	s = ((a*a*a*a*a)-(3*a*a*a*a*b)+(4*a*a*b*b*b)-(5*a*b*b*b*b)+(b*b*b*b*b));
	t = s/(a-b);
	cout << t << endl; 
}
