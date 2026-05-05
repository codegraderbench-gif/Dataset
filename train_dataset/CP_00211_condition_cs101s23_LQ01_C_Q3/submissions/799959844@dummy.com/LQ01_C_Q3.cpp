#include<simplecpp>

main_program{

	 long int n;

	 cin >> n;

	if (n < 0 && n%2 == 0){
		cout << 0.5*n;
	}

	if (n < 0 && n % 2 != 0){
		cout << n*n;
	}

	if (n > 0 && n % 2 == 0){
		cout << n/3;
	}

	if (n > 0 && n % 2 != 0) {
		cout << n*n*n;
	}

	if (n == 0){

		cout << "00";
	}

	return 0;

}
