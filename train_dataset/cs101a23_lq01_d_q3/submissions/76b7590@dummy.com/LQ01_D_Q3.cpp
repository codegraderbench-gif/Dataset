#include<simplecpp>
main_program
{
	float real1, imag1, real2, imag2;
	char N;
	cin>>real1>>imag1>>real2>>imag2>>N;
	float Y, Z;
        Y=(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2);
	Z=(-real1*imag2+real2*imag1)/(real2*real2+imag2*imag2);
	if(N=='A'){cout<<fixed;
	        cout.precision(3);
		cout<<real1+real2<<' '<<imag1+imag2;}
	else if(N=='S'){cout<<fixed;
	              cout.precision(3);
		      cout<<real1-real2<<' '<<imag1-imag2;}
         else if(N=='M'){cout<<fixed;
	 cout.precision(3);
	 cout<<real1*real2-imag1*imag2<<' '<<real1*imag2+real2*imag1;}
	else if(N=='D'){cout<<fixed;
	cout.precision(3);
	cout<<Y<<' '<<Z;}
}
