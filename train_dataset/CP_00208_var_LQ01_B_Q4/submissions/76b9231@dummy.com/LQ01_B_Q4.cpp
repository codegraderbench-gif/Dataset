#include<simplecpp>
main_program{

	int n,r;
	cin>>n;
	cin>>r;

	if(r>=1 && r<=n && n>=1 && n<=35000){
		long double a=1;
		for(int i=1; i<=r; i++){
	    a=a*(n+1-i)/i;} 
                     cout<<a;
	}}

