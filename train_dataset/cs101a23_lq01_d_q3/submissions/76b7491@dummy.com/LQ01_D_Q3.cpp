#include <simplecpp>
main_program{
	float p,q,r,s;
	char a;
	cin>>p>>q>>r>>s>>a;
	float R,I;         //real and imaginary part outputs
	if (a==char('A')){
		R=p+r;
		I=q+s;
	}
	if (a==char('S')){
		R=p-r;
		I=q-s;
	}
	if (a==char('M')){
		R=(p*r)-(q*s);
		I=(p*s)+(q*r);
	}
	if (a==char('D')){
		R=((p*r)+(q*s))/(r*r+s*s);
		I=((q*r)-(p*s))/(r*r+s*s);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<R<<" "<<I;
}

