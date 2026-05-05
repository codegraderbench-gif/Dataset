#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if (n<0 && (n*(-1))%2==0){
		cout<<n/2;
	}
	if (n<0 && (n*(-1))%2!=0){
		cout<<n*n;
	}
	if(n>0 && n%2==0){
		float a;
		a=n/3.0;
		cout<<a;
	}
	if (n>0 && n%2!=0){
		cout<<n*n*n;
	}
	if (n==0){
		cout<<"00";
	}
}
