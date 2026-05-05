#include <simplecpp>
main_program{
	float real1, imag1, real2, imag2;
	char o;
	cin>>real1>>imag1>>real2>>imag2;
	cin>>o;
	float a,b,c,d,e,f,g,h;
	if(o=='A'){a=real1+real2;
		b=imag1+imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<a<<" "<<b;
	}
	else if(o=='S'){c=real1-real2;
                d=imag1-imag2;
		cout<<fixed;
                cout.precision(3);
		cout<<c<<" "<<d;
	}
	else if(o=='M'){e=((real1*real2)-(imag1*imag2));
                f=((real1*imag2)+(real2*imag1));
		cout<<fixed;
                cout.precision(3);
		cout<<e<<" "<<f;
        }
	else if(o=='D'){g=(((real1*real2)+(imag1*imag2))/((real2)*(real2)+(imag2)*(imag2)));
                h=(((real2*imag1)-(real1*imag2))/((real2)*(real2)+(imag2)*(imag2)));
		cout<<fixed;
                cout.precision(3);
                cout<<g<<" "<<h;
        }
}	
