#include<simplecpp>

main_program{
	unsigned long long int n;
	cin >> n;
	unsigned long long int i = 0;
	while (n>0){
		i = i*10 + n%10;
		n=(n-n%10)/10;
	}
	cout << i;
}
