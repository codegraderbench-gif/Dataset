#include<simplecpp>
main_program{
	
	float a,b,real1,imag1,real2,imag2;
	char op;

	cin>>real1>>imag1>>real2>>imag2;
	cin>>op;
	if(op==65){
		a=real1+real2;
		b=imag1+imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<a<<" "<<b<<endl;
	}
	else if(op==83){
		a=real1-real2;
		b=imag1-imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<a<<" "<<b<<endl;
	}

	else if(op==77){
		a=real1*real2-imag1*imag2;
		b=real1*imag2+real2*imag1;
		cout<<fixed;
		cout.precision(3);
		cout<<a<<" "<<b<<endl;
	}
	else if(op==68){
	a=(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2);
		b=(imag1*real2-imag2*real1)/(real2*real2+imag2*imag2);
		cout<<fixed;
		cout.precision(3);
		cout<<a<<" "<<b<<endl;
	}
}
