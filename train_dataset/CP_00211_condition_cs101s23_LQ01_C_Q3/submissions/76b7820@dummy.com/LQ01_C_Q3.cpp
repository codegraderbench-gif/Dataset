#include<simplecpp>

main_program {
	int n;
	cin >> n;
	if (n == 0) {
		cout << "00" << "\n";
	}
	else {
		bool sign = true;//Positive
		bool even = true;//Even
		if (n < 0) {
			sign = false;
		}
		else {
			sign = true;
		}
		if ((n % 2) == 0) {
			even = true;
		}
		else {
			even = false;
		}
		if ((sign == false) && (even == true)) {
			int j = n/2;
			cout << j << "\n";
		}
		else if ((sign == false) && (even == false)) {
			int j = n * n;
			cout << j << "\n";
		}
		else if ((sign == true) && (even == true)) {
			float j = (float) n / 3;
			cout << j << "\n";
		}
		else if ((sign == true) && (even == false)) {
			int j = pow(n,3);
			cout << j << "\n";
		}
	}
}

