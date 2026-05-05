#include<simplecpp>
main_program{

	float real1, imag1, real2, imag2;
	cin >> real1 >> imag1 >> real2 >> imag2;

	float a, b;

	char O;
	cin >> O;

	switch(O){

		case 'A' : { a = real1 + real2;
			   b = imag1 + imag2;
			   break;

			 }
		case 'S' : {
			   a = real1 - real2;
			   b = imag1 - imag2;
			   break;

			 }
		case 'M' : { 
			   a = (real1*real2)-(imag1*imag2);
			   b = (imag1*real2)+(real1*imag2);
			   break;

			 }
		case 'D' : { 
			   a = ((real1*real2)+(imag1*imag2))/(pow(real2,2)+pow(imag2,2));
			   b = ((imag1*real2)-(real1*imag2))/(pow(real2,2)+pow(imag2,2));
			   break;
			 }

		}

	cout<<fixed;
	cout.precision(3);
       cout << a <<" "<< b;	
}
