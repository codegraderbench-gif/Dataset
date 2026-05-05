#include<simplecpp>
main_program{
	int n;
	cin >> n;
	if (n<0){
		if (n%2==0){
			cout << n/2;
		}
		else {
			cout << n*n;
		}
	}
	else if (n>0){
		if (n%2==0){
			cout << n/3.0;
		}
		else{
			cout << n*n*n;
		}
	}
	else{
		cout << "00";
	}
}
