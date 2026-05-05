#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	
	cin>>real1>>imag1>>real2>>imag2;
	char X;
	cin>>X;
	float real,imag;
	if (X=='A'){
		real=real1+real2;
		imag=imag1+imag2;
	
	       cout<<fixed;
	       cout.precision(3);
		cout<<real<<" "<<imag;
	}
       
	 else if(X=='S'){
		real=real1-real2;
		imag=imag1-imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<real<<" "<<imag;
	}
       else if (X=='M'){
		real=real1*real2-imag1*imag2;
		imag=real1*imag2 +real2*imag1;
		cout<<fixed;
		cout.precision(3);
		cout<<real<<" "<<imag;
	}
       else if (X=='D'){
              real=(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2);
	      imag=(imag1*real2-imag2*real1)/(real2*real2+imag2*imag2);
	      cout<<fixed;
	      cout.precision(3);
	      cout<<real<<" "<<imag;

       }

}





