#include <simplecpp>
main_program{

	float a, b, c, d, y; 
	cin>>a>>b>>c>>d; //complex numbers of the form a+ib and c+id
	char x;
	cin >>x;
	y=pow(c,2)+pow(d,2);
	
	cout<<fixed;
	cout.precision(3);
	
	if (x=='A') { cout<<a+c<<" "<<b+d<<'\n';
		}
	if (x=='S') { cout<<a-c<<" "<<b-d<<'\n';
		}
	if (x=='M') { cout<<a*c-b*d<<" "<<a*d+b*c<<'\n';
		}
	if (x=='D') { cout<<(a*c+b*d)/y<<" "<<(b*c-a*d)/y<<'\n';
		}
		
}
		
