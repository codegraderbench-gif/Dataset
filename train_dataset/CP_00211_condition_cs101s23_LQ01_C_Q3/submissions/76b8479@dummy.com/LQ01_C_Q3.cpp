#include<simplecpp>
main_program{
	int n;
	float t;
	cin>>n;
	t=n;
	if(n<0 && n%2==0){
		cout<<n/2;
	}
	if(n<0 && n%2!=0){
		cout<<n*n;
	}
	if(n>0 && n%2==0){
		cout<<(1.0*t)/3.0;
	}
	if(n>0 && n%2!=0){
		cout<<n*n*n;
	}
	if(n==0){
		cout<<"00";
	}
}
