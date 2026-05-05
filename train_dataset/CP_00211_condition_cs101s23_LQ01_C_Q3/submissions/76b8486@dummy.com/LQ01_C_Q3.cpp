#include <simplecpp>

main_program{

	int n;
	float ans;
	cin>>n;

	if ((n < 0) && (n%2) == 0) {
	
		cout<<n/2<<endl;
	
	} else if ((n < 0) && (n%2) != 0) {
	
		cout<<n*n<<endl;
	
	} else if ((n > 0) && (n&2) == 0) {
	
		ans = n/3.0;
		cout<<ans<<endl;
	
	} else if ((n > 0) && (n%2) == 1) {
	
		cout<<n*n*n<<endl;
	
	} else if ((n == 0)) {
	
		cout<<0<<0<<endl;
	
	}

}
