#include<simplecpp>
main_program{
	float real1,real2,imag1,imag2;
	char letter;
	
        cin>>real1>>imag1>>real2>>imag2>>letter;
       
       	if (letter=='A'){
		cout<<fixed;
		cout.precision(3);
	     cout<<(real1+real2)<<" "<<(imag1+imag2)<<endl;
	}

	else if (letter=='S'){
		cout<<fixed;
		cout.precision(3);
            cout<<(real1-real2)<<" "<<(imag1-imag2)<<endl;
       }
	else if (letter=='M'){
		cout<<fixed;
		cout.precision(3);
	  cout<<((real1*real2)-(imag1*imag2))<<" "<<((real1*imag2)+(real2*imag1))<<endl;
       }
	else  if (letter=='D'){
	       cout<<fixed;
	       cout.precision(3);
	       cout<<(((real1*real2)+(imag1*imag2))/(pow(real2,2)+pow(imag2,2)))<<" "<<(((real2*imag1)-(real1*imag2))/(pow(real2,2)+pow(imag2,2)))<<endl;
	}
}
