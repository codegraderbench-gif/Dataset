
#include<simplecpp>
main_program{
	int n,r;
	long double res;
	cin >> n;
	cin >> r;
	int k;
	long double t = 1,p = 1;
	if (n-r < r) k = r;
	else k = n - r;
	for(int i = n; i >n- k;i--){
		t = t * i;
	}
	for(int i = 1; i <= k;i++){
		p = p * i;
	}
	res = t/p;
	cout << res;
}
	
