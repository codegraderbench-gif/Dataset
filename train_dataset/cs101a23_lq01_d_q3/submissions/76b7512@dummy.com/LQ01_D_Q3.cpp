#include<simplecpp>

main_program{
	float real1, imag1, real2, imag2, operation;
	float  A, S, M, D;
	
	cin>>real1>>imag1>>real2>>imag2>>operation;
	

	float  a, b;
	a=(real1+real2);
	b=(imag1+imag2);
	cout<<fixed;
	cout.precision(3);
	cout<<a<<" "<<b<<endl;
	

	float c, d;
	c=(real1-real2);
	d=(imag1-imag2);
	cout<<fixed;
	cout.precision(3);
	cout<<c<<" "<<d<<endl;
	

	float e, f;
	e=(real1*real2)-(imag1*imag2);
	f=(real1*imag2)+(real2*imag1);
	cout<<fixed;
	cout.precision(3);
	cout<<e<<" "<<f<<endl;

	float g, h;
	g=((real1*real2)+(imag1*imag2))/(pow(real2, 2)+pow(imag2, 2));
	h=-((real1*imag2)-(real2*imag1))/((pow(real2, 2))+ pow(imag2, 2));
	cout<<fixed;
	cout.precision(3);
	cout<<g<<" "<<h<<endl;
	}



}
