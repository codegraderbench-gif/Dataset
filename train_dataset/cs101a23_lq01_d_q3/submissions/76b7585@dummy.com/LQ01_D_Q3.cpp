#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	char operation;

	cin>> real1>>imag1>>real2>>imag2>>operation;
	
	cout<<fixed;
	cout.precision(3); // 3 decimal accuracy

	int op=operation;

	if (op==65){ //addition, ascii(A)=65
		cout<< real1+real2<<" "<<imag1+imag2;
	}
	else if (op==83){ //subtraction
		cout<<real1-real2<<" "<<imag1-imag2;
	}
	else if(op==77){ //multiplication
		cout<< real1*real2- imag1*imag2<<" "<< real1*imag2+real2*imag1;
	}
	else cout<<( real1*real2+ imag2*imag1)/(pow(real2,2)+pow(imag2,2))<<" "<<(real2*imag1-real1*imag2)/(pow(real2,2)+pow(imag2,2)); //division

}
