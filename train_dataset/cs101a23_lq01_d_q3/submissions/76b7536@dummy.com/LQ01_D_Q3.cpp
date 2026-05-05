#include<simplecpp>

main_program
{

	float r1, i1, r2, i2;
	char oper;
	float a, b;

	cin >> r1 >> i1 >> r2 >> i2 >> oper;

	if ( oper == 'A' )
	{
		a = r1 + r2;
		b = i1 + i2;
	}

	if ( oper == 'S' )
	{
		a = r1 - r2;
		b = i1 - i2;
	}

	if ( oper == 'M' )
	{
		a = r1*r2 - i1*i2;
		b = i2*r1 + i1*r2;
	}

	if ( oper == 'D' )
	{
		float d = r2*r2 + i2*i2;
		a = ( r1*r2 + i1*i2 ) / d;
		b = ( i1*r2 - i2*r1 ) / d;
	}

        cout << fixed;
	cout.precision(3);
	cout << a << " " << b;
}



