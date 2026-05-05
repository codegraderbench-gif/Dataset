#include<simplecpp>

main_program
{
	float real1,imag1,real2,imag2;
	char c;
	cin>>real1>>imag1>>real2>>imag2>>c;
	if(c=='A')
	{
		float reala=real1+real2;
		float imaga=imag1+imag2;
		cout<<fixed;cout.precision(3);
		cout<<reala<<" "<<imaga;
	}
	else if(c=='S')
	{
		float reala=real1-real2;
		float imaga=imag1-imag2;
		cout<<fixed;cout.precision(3);
		cout<<reala<<" "<<imaga;
	}
	else if(c=='M')
	{
		float reala=real1*real2-imag1*imag2;
		float imaga=real1*imag2+real2*imag1;
		cout<<fixed;cout.precision(3);
		cout<<reala<<" "<<imaga;
	}
	else if(c=='D')
	{
		float reala=(real1*real2+imag1*imag2)/(real2*real2-imag2*imag2);
		float imaga=(real2*imag1-real1*imag2)/(real2*real2-imag2*imag2);
		cout<<fixed;cout.precision(3);
		cout<<reala<<" "<<imaga;
	}
}
