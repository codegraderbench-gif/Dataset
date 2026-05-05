#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	char ch;
	cin>>real1>>imag1>>real2>>imag2;
	cin>>ch;
	if(ch=='A'){
		cout<<fixed;
		cout.precision(3);
		cout<<real1+real2<<" "<<imag1+imag2;
	}
	else if(ch=='S'){
		cout<<fixed;
		cout.precision(3);
		cout<<real1-real2<<" "<<imag1-imag2;
	}
	else if(ch=='M'){
		cout<<fixed;
		cout.precision(3);
		cout<<((real1*real2)-(imag1*imag2))<<" "<<imag1*real2+imag2*real1;
	}
	else if(ch=='D'){
		cout<<fixed;
		cout.precision(3);
		cout<<((real1*real2)+(imag1*imag2))/(real2*real2+imag2*imag2)<<" " <<((imag1*real2)-(real1*imag2))/(real2*real2+imag2*imag2);
	}
}

