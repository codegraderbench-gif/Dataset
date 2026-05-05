#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2,a,b;
	char command;
	cout<<fixed;
	cout.precision(3);
	cin>>real1;
	cout<<" ";
	cin>>imag1;
	cout<<" ";
	cin>>real2;
	cout<<" ";
	cin>>imag2;
	cout<<" ";
	cin>>command;
	if(command=='A'){
		
		a=real1+real2;
		b=imag1+imag2;
	        cout<<a;
		cout<<" ";
	        cout<<b;   
		
	}
	else if(command=='S'){
		a=real1-real2;
		b=imag1-imag2;
		cout<<a;
		cout<<" ";
	        cout<<b;
		
		
	}
	else if(command=='M'){
		
		a=real1*real2-imag1*imag2;
		b=imag1*real2+imag2*real1;
		cout<<a;
		cout<<" ";
	        cout<<b;
		
	}
	else if(command=='D'){
		a=(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2);
		b=(imag1*real2-imag2*real1)/(real2*real2+imag2*imag2);
		cout<<a;
		cout<<" ";
		cout<<b;
		
	}
}

