#include<simplecpp>
main_program{
long double n,r,b=1,c=1,z,d=1, factorial;
cin>>n>>r;
repeat(n-1){
	b=b*n;
	n=n-1;}
repeat(r-1){
c=c*r;
r=r-1;}

repeat(n-r-1){z=n-r;
	d=d*z;
	z=z-1;}
factorial=b/(c*d);
cout<<factorial;}
