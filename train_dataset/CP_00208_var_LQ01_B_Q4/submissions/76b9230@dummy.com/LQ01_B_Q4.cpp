#include<simplecpp>
main_program{
long double a,b=1,r,n;
	cin>>n>>r;
	while(b<r){
		n=n*(n-b);
		b++;}
	b=r-1;
a=r;
	while(b>0&&b<=r-1){
		a=a*b;
		b--;}
	cout<<n/a;
}

