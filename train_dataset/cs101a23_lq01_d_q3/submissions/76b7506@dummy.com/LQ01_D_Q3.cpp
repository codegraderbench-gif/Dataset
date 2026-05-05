#include <simplecpp>
main_program
{
	float real1,imag1,real2,imag2,A1,S1,M1,D1,A2,S2,M2,D2;
	cin >> real1 >> imag1 >> real2 >> imag2;
	A1 = real1 + real2;
	A2 = imag1 + imag2;
	S1 = real2 - real1;
	S2 = imag2 - imag1;
	M1 = real1*real2;
	M2 = imag1*imag2;
	D1 = real1/real2;
	D2 = imag1/imag2;
	cout<<fixed;
	cout.precision(3);
	cout << A1 << " " << A2 << " ";
	cout << S1 << " " << S2 <<" ";
	cout << M1 << " " << M2 <<" ";
	cout << D1 << " " << D2 <<" ";
}

