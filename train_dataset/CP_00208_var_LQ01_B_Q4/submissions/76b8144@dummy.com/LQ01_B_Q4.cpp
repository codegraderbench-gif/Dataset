#include<simplecpp>
main_program{
	int n,r;
	long double x=1.0;
	int i=1;
	cin >> n >> r;
	if(n<15000){
	repeat(r){
	x = ((1.0)*(n+1-i)/i)*x;
	i++;
	}
	cout << x;
	}
	if(n>15000 && r<(n/2)){
	repeat(r){
	x = ((1.0)*(n+1-i)/i)*x;
	i++;
	}
	cout << x;
	}
	if(n>15000 && r>(n/2)){
	repeat(n-r){
	x = ((1.0)*(n+1-i)/i)*x;
	i++;
	}
	cout << x;
	}




}
