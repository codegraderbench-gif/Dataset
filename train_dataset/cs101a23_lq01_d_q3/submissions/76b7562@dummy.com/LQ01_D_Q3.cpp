#include<simplecpp>
main_program{
	float real1 , imag1 , real2 , imag2 ;
	char oper;
	cin>>real1>>imag1>>real2>>imag2>>oper;
	float a , b;
	if(oper=='A'){
		a= real1+real2;
		b=imag1+imag2;
	}
	else if(oper=='S'){
		a=(real1)-(real2);
		b=(imag1)-(imag2);
	}
	else if(oper=='M'){
		a=real1*real2 - imag1*imag2;
		b=real1*imag2+real2*imag1;
	}
	else if(oper=='D'){
		a=(real1*real2+imag1*imag2)/((real2*real2)+(imag2*imag2));
		b=(real2*imag1-real1*imag2)/((real2*real2)+(imag2*imag2));	
	
	}

	cout<<fixed;
	cout.precision(3);
	cout<<a<<" "<<b;
			
}
