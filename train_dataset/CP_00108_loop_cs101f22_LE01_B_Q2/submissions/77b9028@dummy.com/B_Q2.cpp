#include <simplecpp>

main_program{
	long long int n = 0, sum = 0;
	cin >> n;
	long long int copy = n;
	int rem = 0;
	while(copy%10 == 0){
		copy /= 10;
	}
	while(copy>0){
		rem = copy%10;
		sum = (sum +rem)*10;
		copy/=10;
	}
	sum/=10;
	cout << sum;
}