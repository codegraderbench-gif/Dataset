#include <simplecpp>
main_program{
	int n,a,digit,rev=0;
	n=a;
	cin>>n;
	do{
		digit=n/10;
		rev=(rev*10)+digit;
		n/=10;
	}while(n!=0);
	if (n==rev) cout<<"1";
	else 
	cout<<"0";
	return 0;
}