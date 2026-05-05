#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int x = n*(-1);
	double a = n/3.0;
	double b = n*n*n;
	double c = n/2.0;
	double d = n*n;
	if(n>0){
		if(n%2==0){
			cout<<a<<endl;
		}
		else{
			cout<<b<<endl;
		}
	}
	else if(n<0){
		if(x%2==0){
			cout<<c<<endl;
		}
		else{
			cout<<d<<endl;
		}
	}
	else if(n==0){
		cout<<"00"<<endl;
	}
}
