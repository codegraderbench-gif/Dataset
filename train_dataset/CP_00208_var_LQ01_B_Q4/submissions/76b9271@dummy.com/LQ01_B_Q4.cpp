#include<simplecpp>
main_program{
	int n; 
	int r;
	cin >> n >> r;
	long double  num = 1;
	long double deno = 1;
	long double ans = 1;
	int copy = n;

	while (copy>r){
		num = num * copy ;
		copy = copy-1;}

	r = n-r;
	while(r > 0){
		deno = deno * r;
		r =r-1;
	
	}
	ans = 1.0*num/deno;
cout << ans;
}

