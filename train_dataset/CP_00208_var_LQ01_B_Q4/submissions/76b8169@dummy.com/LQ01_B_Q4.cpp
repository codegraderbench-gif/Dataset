
#include <simplecpp>

main_program {

	int n, r;
	cin >> n >> r;


	long double ans = 1;
	int ctr=1;
	int numy=n-r+1;

	repeat(r) {
		ans = ans * (numy*1.0/ctr*1.0);
		numy++;
		ctr++;

	}

	cout << ans;




}





