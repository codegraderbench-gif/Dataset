#include<simplecpp>
main_program{
	int n,c;
	float a,b,d;
	cin>>n;
	a=n/2; b=n*n; c=n/3; d=n*n*n;
	if(n<0 && n%2==0)
		cout<<a<<endl;
	else if(n<0 && n%2==-1)
		cout<<b<<endl;
	else if(n>0 && n%2==0){
		if(n%3==1)
			cout<<c+0.333<<endl;
		else if(n%3==2)
			cout<<c+0.666<<endl;
		else if(n%3==0)
			cout<<c<<endl;
	}
	else if(n>0 && n%2==1)
		cout<<d<<endl;
	else if(n==0)
		cout<<"00"<<endl;
}
