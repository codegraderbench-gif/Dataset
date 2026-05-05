#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;


	char ch;
	cin>>real1>>imag1>>real2>>imag2>>ch;
cout<< fixed;
cout.precision(3);
	if( ch== 'A')
	{ cout<< real1+real2<<" "<< imag1+imag2;
	}
	else if(ch=='S')
		cout<<(real1-real2)<<" "<<(imag1-imag2);
	else if(ch=='M')
		cout<<( real1*real2-imag1*imag2)<<" "<<(real1*imag2+imag1*real2);
	else if( ch=='D')
		cout<<( real1*real2+imag1*imag2)/(real2*real2+imag2*imag2)<<" "<<(imag1*real2- real1*imag2)/(real2*real2+imag2*imag2);

}
