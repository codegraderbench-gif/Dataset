#include<simplecpp>
main_program
{
	float real1, imag1, real2, imag2, p, q;
	char a;
	cin>>real1>>imag1>>real2>>imag2>>a;
	if(a=='A')
        {
		p=real1+real2;
	        q=imag1+imag2;
		}
        else if(a=='S')
	{
		p=real1-real2;
	        q=imag1-imag2;
		}
	else if(a=='M')
	{
		p=(real1*real2)-(imag1*imag2);
		q=(real1*imag2)+(real2*imag1);
		}
	else if(a=='D')
	{
		p=((real1*real2)+(imag1*imag2))/(pow(real2,2)+pow(imag2,2));
		q=((imag1*real2)-(real1*imag2))/(pow(real2,2)+pow(imag2,2));
		}
        cout<<fixed;
        cout.precision(3);
	cout<<p;
	cout<<" ";
	cout<<fixed;
	cout.precision(3);
	cout<<q;
	}
