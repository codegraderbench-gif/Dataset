#include<simplecpp>
main_program { 
	int n,r;
	long double ncr=1;
	cin >> n >> r;

	while (r>0) {
		ncr = ncr*n/r;
		n--;
		r--; }
       cout << ncr;
}




