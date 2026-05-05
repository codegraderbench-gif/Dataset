#include<simplecpp>
main_program{

	int n;
	cin>>n;
	long double ans;

	if ( n == 0 ){
		cout<<"00";
	}

	else if (( n > 0 ) && ( n % 2 == 0)) {
		ans = n/3.0;
		cout<<ans;
	}

	else if (( n > 0 ) && ( n % 2 != 0)) {
		ans = n * n * n;
		cout<<ans;
	}

	else if (( n < 0 ) && ( n % 2 == 0 )){
		ans = n/2;
		cout<<ans;
	}

	else if (( n < 0 ) && ( n % 2 != 0 )){
		ans = n * n;
		cout<<ans;
	}
}

