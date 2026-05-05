#include<simplecpp>
main_program{
	float xi,n;
	cin >> n;
	xi = 1;
	repeat(10){
		xi = (xi + n/xi)/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << xi<<endl;
}

