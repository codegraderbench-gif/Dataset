#include <simplecpp>
main_program {
	int n,r;
	cin>>n>>r;
	long double ans = 1.00;
	
	for(int i = 1; i <= r; i ++){
		ans = (((n-r+i)*1.00)/(i))*ans;
	}
	cout<<ans;

}
