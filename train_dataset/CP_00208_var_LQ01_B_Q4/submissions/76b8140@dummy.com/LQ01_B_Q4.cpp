#include<simplecpp>
long double c=1 ;
int n,r,a ;

main_program{
	cin>>n >>r ;
	for(a=1;a<=r;a++){
	        c=c/a;
		c=sqrt(c*(n-a+1));
//did this to keep c minimum

	        c=c*c;}
		cout<<c;



}
