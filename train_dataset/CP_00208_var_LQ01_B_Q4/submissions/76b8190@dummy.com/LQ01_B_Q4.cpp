#include<simplecpp>

main_program{
	long long unsigned int n;
	long long unsigned int r;
	cin >> n >> r;
	long double num = 1;
	long double denom = 1;
	if(r>=n/2){
		r = n-r;
	}
	for(long long unsigned int i=n;i>=n-r+1;i--){
		num *= i;
	}
	for(long long unsigned int i=1;i<=r;i++){
		denom *= i;
	}
	long double ncr =num/denom;
	cout << ncr;
}
