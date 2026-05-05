#include <simplecpp>
main_program {
	int n,r;
	long double c = 1;
	cin >> n >> r;
	int i = 1;
	repeat(r) {
		c=c*(n-i+1);
		c=c/i;
		i++;
	}
	cout << c;
}	
