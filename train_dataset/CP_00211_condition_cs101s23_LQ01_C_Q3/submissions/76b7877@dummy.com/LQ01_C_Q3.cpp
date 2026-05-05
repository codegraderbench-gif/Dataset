#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0 && n%2==0){
		int res=n/2;
		cout<<res<<endl;
	}
	if(n<0 && n%2!=0){
		int res=n*n;
		cout<<res<<endl;
	}
	if(n>0 && n%2==0){
		double res=(n*1.0)/3;
		cout<<res<<endl;
	}
	if(n>0 && n%2!=0){
		int res=n*n*n;
		cout<<res<<endl;
	}
	if(n==0){
		int res=0;
		cout<<res<<res<<endl;
	}
}
