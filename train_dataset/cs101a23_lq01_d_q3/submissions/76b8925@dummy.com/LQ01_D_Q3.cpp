#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	char operation;
	cin >> real1 >> imag1 >> real2 >> imag2;
	cin >> operation;
	cout << fixed;
	cout.precision(3);
	if (operation == 'A'){
		float m = real1 + real2;
	        float n = imag1 + imag2;
		cout << m << " " << n <<endl;
	}
	else if (operation == 'S'){
		float m = real1 - real2;
		float n = imag1 - imag2;
		cout << m << " " << n <<endl;
	}
	else if (operation == 'M'){
		float m = real1*real2;
		float n = imag1*imag2;
		float p = real1*imag2;
		float q = imag1*real2;
		cout << m-n << " " << p+q <<endl;
	}
	else if (operation == 'D'){
		if(imag2 == 0 && real2 !=0){
			float m = real1/real2;
		        float n = imag1/real2;
			cout << m << " " << n <<endl;
		}
		else if(imag2 != 0){
			float m = real2*real2 + imag2*imag2;
			float p = (real1*real2) - (imag1*(-imag2));
			float n = (real1*(-imag2)) + (imag1*real2);
			cout << p/m << " " << n/m <<endl;
		}
		else if(real2 == 0 && imag2 == 0){
			cout << NAN <<endl;
		}
	}
}



