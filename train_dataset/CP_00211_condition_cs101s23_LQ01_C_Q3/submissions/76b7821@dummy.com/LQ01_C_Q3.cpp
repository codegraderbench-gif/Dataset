#include <simplecpp>
main_program{

	int n;
	cin >> n;

	int a;
	a = n % 2;

	if (n < 0 ){
		
		if (a == 0){
			cout << n/2;
		}

		else{
			cout << n*n;
		}

	}

	if (n > 0){

		if (a == 0){
			cout << n/3.0;
		}

		else{
			cout << n*n*n;
		}

	}

	if (n == 0) {
		cout << "00";
	}

}
