#include<simplecpp>
main_program{
	float a,b,c,d,real,imag;
	char e;
	cin>> a>>b>>c>>d>>e;
	
        if( e==65){ real=a+c;
		     imag=b+d;
	             }
	if(e== 83){ real=a-c;
	             imag=b-d;
	                 }
	if(e== 77) {real=a*c-b*d;
	             imag=b*c+a*d;
	                 }
	if(e== 68){ real=(a*c+b*d)/(c*c+d*d);
	             imag=(b*c-a*d)/(c*c+d*d);
	                }
	cout<<fixed;
	cout.precision(3);
	cout << real<<" "<< imag;
}

