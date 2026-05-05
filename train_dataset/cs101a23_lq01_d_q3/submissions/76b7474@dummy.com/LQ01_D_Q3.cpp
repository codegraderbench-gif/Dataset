#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	char a;
	imaginary k = sqrt(-1)
	cin>>real1>>imag1>>real2>>imag2>>a;
	if (a=='A'){
		double i = real1 + imag1*k;
		double j = real2 + imag2*k;
		cout<<i<<" "<<j;
		cout.precision(3);

		
	
	}
	if (a=='S'){
		double i = real1-imag1*k;
		double j = real2-imag2*k;
		cout<<i<<" "<<j;
		cout.precision(3);
	}
	if (a=='M'){
		double i = real1*(imag1*k);
		double j = real2*(imag2*k);
		cout<<i<<" "<<j;
		cout.precision(3);
	}
	if (a=='D'){
		double i = real1/imag1*k;
		double j = real2/imag2*k;
		cout<<i<<" "<<j;
		cout.precision(3);

	}
}

