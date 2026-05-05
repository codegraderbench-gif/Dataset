#include<simplecpp>
main_program
{
	float a, b, c, d;
	char op;
	float ansr, ansi;
	cin >> a >> b >> c >> d;
	cin >> op;
	if (op == 'A')
	{
		ansr = a + c;
		ansi = b + d;
	}
	else if (op == 'S')
	{
		ansr = a - c;
		ansi = b - d;
	}
	else if (op == 'M')
	{
		ansr = a*c - b*d;
		ansi = a*d + b*c;
	}
	else if (op == 'D')
	{
		float den = c*c + d*d;
		ansr = (a*c + b*d)/den;
		ansi = (b*c - a*d)/den;
	}
	else
		cout << "invalid input";
	cout << fixed; cout.precision(3); cout << ansr; cout << " ";
	cout << fixed; cout.precision(3); cout << ansi;
}
