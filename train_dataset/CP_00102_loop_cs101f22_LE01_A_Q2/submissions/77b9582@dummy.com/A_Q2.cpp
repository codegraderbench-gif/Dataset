#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int rev=0;
	for(int a=n;a>0;a/=10)
		rev=(rev*10)+(a%10);
	if(rev==n)
		cout<<"1";
	else
		cout<<"0";
}
