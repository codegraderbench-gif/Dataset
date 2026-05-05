#include <simplecpp>
main_program {
   	int n;
	float c;
	cin >> n;
	if(n<0 && n%2==0) {
		cout<< n/2;
	}
	if(n<0 && n%2!=0) {
		cout << n*n;
	}
	if(n>0 && n%2==0) {
		c=n/3.0;
		cout<< c;
	}
	if(n>0 && n%2!=0) {
		cout << n*n*n;
	}
	if(n==0) {
		cout << "00";
	}
}
