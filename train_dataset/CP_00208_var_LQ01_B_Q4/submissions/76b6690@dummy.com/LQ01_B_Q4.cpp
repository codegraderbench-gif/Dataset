#include <simplecpp>

main_program{
	long double n, r, factorial1 = 1, factorial2 = 1, n_minus_r;
	cin >> n >> r;
	n_minus_r = n-r;
	if (n >= 1 && n <= 35000 && r >= 1 && n >= r ) {
		repeat (n_minus_r - 1){
			factorial1 = factorial1 * (n_minus_r);
			n_minus_r --;
			}
		while  (r < n){
			factorial2 = factorial2 * (r+1);
			r ++;
		}
		cout << factorial2/factorial1;
	}
	else{
		cout << "invalid input";
	}
}
