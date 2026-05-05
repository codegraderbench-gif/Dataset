#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<=10000&&n>=(-10000)){
	if(n<0){
		if(n%2==0){
			cout<<n/2;
		}
		else {cout<<n*n;}
	}
	else if(n>0){
		if(n%2==0){
			float c=n*1.0/3;
			cout<<c;
		}
		else {cout<<n*n*n;}
	}
	else if(n==0){cout<<n<<n;}
}
}
