#include<simplecpp>
main_program
{
	float real1, imag1, real2, imag2;
	cin>>real1>>imag1>>real2>>imag2;
	char ch;
	cin>>ch;
	cout<<fixed; cout.precision(3);
	switch(ch)
	{
		case 'A': cout<<(real1+real2)<<" "<<(imag1+imag2);
			break;
		case 'S':cout<<(real1-real2)<<" "<<(imag1-imag2);
			break;
		case 'M': cout<<real1*real2-imag1*imag2<<" "<<real1*imag2+real2*imag1;
			break;
		case 'D': cout<<(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2)<<" "<<(real1*(-1)*imag2+real2*imag1)/(real2*real2+ imag2*imag2);
			break;
	}
}
