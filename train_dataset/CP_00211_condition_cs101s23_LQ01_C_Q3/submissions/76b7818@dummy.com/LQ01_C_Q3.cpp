#include<simplecpp>
main_program{
	int n;
	float answer;
	cin >> n;
	answer=n/(3.0);
	if(n<0 && (n%2==0)) cout << n/2;
	else if(n<0 && (n%2!=0)) cout << n*n;
	else if(n>0 && (n%2==0)) cout << answer;
	else if(n>0 && (n%2!=0)) cout << n*n*n;
	else if(n==0) cout << "00";
	}
