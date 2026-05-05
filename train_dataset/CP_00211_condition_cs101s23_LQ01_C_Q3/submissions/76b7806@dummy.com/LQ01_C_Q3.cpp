#include <simplecpp>
main_program{
	int n;
	cin>>n;
	long i;
	if (n>0 && n%2==0) {
		i=n/3.00;
		cout << i << endl;
	}
	if (n>0 && n%2 !=0) {
		i=n*n*n;
		cout << i << endl;
	}
	if (n<0 && n%2==0) {
		i=n/2;
		cout << i << endl;
	}
	if (n==0) {
		cout << "00" << endl;
	}
	else if(n<0 && n%2 !=0){
		i=n*n;
		cout << i << endl;
	}

}
