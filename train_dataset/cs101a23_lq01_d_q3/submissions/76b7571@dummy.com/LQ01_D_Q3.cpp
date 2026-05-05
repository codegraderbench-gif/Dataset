#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2,real,imag;
	cin>>real1>>imag1>>real2>>imag2;
	 char condition;
	cin>>condition;
	int x=condition;
	cout<<fixed;
	cout.precision(3);
	
	if (x==65){
		real= real1 + real2;
		imag = imag1 + imag2;
		cout<<real<<" "<<imag;
	}
	else if (x==77){
		real = real1*real2 - imag1*imag2;
		imag = real1*imag2 + real2*imag1;
		cout<<real<<" "<<imag;
	}
	else if (x==83){
		real = real1 - real2;
		imag= imag1 - imag2;
		cout<<real<<" "<<imag;
	}
	else if (x == 68){
		real =( real1*real2 +  imag1*imag2)/(pow(real2,2) +pow(imag2,2));
		imag= ( real2*imag1 - real1*imag2)/(pow(real2,2) + pow(imag2,2));
		cout<<real<<" "<<imag;
	}

}
