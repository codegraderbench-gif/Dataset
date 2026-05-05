#include <simplecpp>
main_program{
	float a,b,c,d ;
	cin >> a >> b >> c >> d ;
	char k ;
	cin >> k ;
	if(k=='A')
	{cout << fixed ;
		cout.precision(3) ;
		cout << a+c << " " << b+d ;
	}
	else if ( k=='S')
	{cout << fixed ;
                cout.precision(3) ;
		cout << a-c << " " << b-d ;
	}
	else if ( k=='M')
	{cout << fixed ;
                cout.precision(3) ;
		cout << (a*c)-(b*d) << " " << (a*d)+(b*c) ;
	}
	else if ( k=='D')
	{ cout << fixed ;
                cout.precision(3) ;
		cout << ((a*c)+(b*d))/((c*c)+(d*d)) << " " << ((b*c)-(a*d))/((c*c)+(d*d)) ;
	}
}



