#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	char A,S,M,D,c;
	cin>>real1>>imag1>>real2>>imag2;
	cin>>c;cout<<fixed;cout.precision(3);
	if(c=='A'){
		cout<<real1+real2;
		cout.precision(3);
		cout<<" ";
		cout<<imag1+imag2;
		cout.precision(3);
	}
	else if (c=='S'){
		cout<<real1-real2;
		cout.precision(3);
		cout<<" ";

		cout<<imag1-imag2;
		cout.precision(3);
	}
	else if(c=='M'){
cout<<real1*real2-imag1*imag2;
cout.precision(3);
cout<<" ";

cout<<real1*imag2+real2*imag1;
cout.precision(3);
	}

	else if(c=='D'){
		cout<<(real1*real2-imag1*imag2)/(real2*real2+imag2*imag2);

		cout.precision(3);
		cout<<" ";

cout<<(real1*imag2+real2*imag1)/(real2*real2+imag2*imag2);
cout.precision(3);
	}
}




