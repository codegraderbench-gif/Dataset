#include<simplecpp>

main_program{
	long double  n, r;
	cin >> n >> r;
	long double tot = 1;
	if(r<n/2){
		r = n-r;}
	for(long double i=0;i<(n-r);i++){
		tot *= (n-i)/(i+1);}
	cout << tot;
}
