#include <simplecpp>

main_program {
	int n;
	cin >> n;
	if(n<0 && (-1*n)%2==0){
		cout << n/2;
	}

	if(n<0 && (-1*n)%2!=0){
		cout << n*n;
	}

	if (n>0 && n%2==0){
		cout << n*1.0/3;
	}

	if (n>0 && n%2!=0) {
		cout << n*n*n;
	}

	if (n==0) {
		cout << "0";
		cout << "0";
	}

}
