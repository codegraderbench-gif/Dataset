#include<simplecpp>
main_program{
	int n;
	cin>>n;
	while(n>0){
		if(n%10!=0){break;}
		n=n/10;
	}
	while(n>0){
		cout<<n%10;
		n=n/10;
	}
}