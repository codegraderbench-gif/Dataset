#include<simplecpp>
main_program{
	int n;
	cin>>n;
	float c=n;
	if(n<0 && n%2==0){
		cout<<n/2;
	}
	if(n<0 && n%2!=0){
		cout<<n*n;
	}
	if(n>0 && n%2==0){
		float i=c/3;
		cout<<i;
	}
	if(n>0 && n%2!=0){
		cout<<n*n*n;
	}
	if(n==0){
		cout<< "00";
	}
}
