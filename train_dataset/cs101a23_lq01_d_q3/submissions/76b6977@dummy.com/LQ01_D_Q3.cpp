#include<simplecpp>
main_program{
	float real1;
	float imag1;
	float real2;
	float imag2;
	char command;
	cin>>real1>>imag1>>real2>>imag2>>command;
	switch(command){
		case 'A':
			cout<<fixed;
			cout.precision(3);
			cout<<(real1+real2)<<" "<<(imag1+imag2)<<endl;
				break;
		case 'S':
				cout<<fixed;
				cout.precision(3);
				cout<<(real1-real2)<<" "<<(imag1-imag2)<<endl;
				break;
		case 'M':
                        cout<<fixed;
                        cout.precision(3);
			cout<<(real1*real2-imag1*imag2)<<" "<<(real1*imag2+real2*imag1)<<endl;
			break;
		case 'D':
		 cout<<fixed;
                        cout.precision(3);
cout<<((real1*real2+imag1*imag2)/(real2*real2+imag2*imag2))<<" "<<((real2*imag1-real1*imag2)/(real2*real2+imag2*imag2))<<endl;
break;

	
	}}
