#include<simplecpp>
main_program
{
	float a,b,c,d,e,f;
	char ch;
	cin >>a>>b>>c>>d>>ch;
	switch(ch)
	{
	case 'A': 
	{
		e = a+c;
		f = b+d;
		break;
	}
	case 'S':
	{
		e = a-c;
		f = b-d;
		break;
	}
	case 'M':
	{
		e = a*c - b*d;
		f = a*d + b*c;
		break;
	}
	case 'D':
	{
		e = (a*c + b*d)/(c*c+d*d);
		f = (b*c - a*d)/(c*c+d*d);
		break;
	}

	}
	cout<<fixed;
	cout.precision(3);
	cout<<e<<" "<<f;
}
