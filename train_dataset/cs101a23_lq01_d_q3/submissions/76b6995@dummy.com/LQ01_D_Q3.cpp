#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	cin>>real1>>imag1>>real2>>imag2;
	char x;
	cin>>x;
	float real,imag;
	float sum2=pow(real2,2)+pow(imag2,2);

	cout<<fixed;
	cout.precision(3);
	if(x=='A')
	{
		real=real1+real2;
		imag=imag1+imag2;
		cout<<real<<" "<<imag<<endl;
	}
	else if(x=='S')
	{
		real=real1-real2;
		imag=imag1-imag2;
		cout<<real<<" "<<imag<<endl;
	}
	else if(x=='M')
	{
		real=(real1*real2)-(imag1*imag2);
		imag=(real1*imag2)+(imag1*real2);
		cout<<real<<" "<<imag<<endl;
	}
	else if(x=='D')
	{
		real=((real1*real2)+(imag1*imag2))/sum2;
		imag=((imag1*real2)-(real1*imag2))/sum2;
		cout<<real<<" "<<imag<<endl;
	
	}
}
