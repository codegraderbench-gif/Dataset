#include<simplecpp>
main_program{
	float a,b,r,sum;
	cin>>a>>b;
	r=a/b;
	cout<<r<<endl;
	sum=(((r*r*r*r*r)-(3*r*r*r*r)+(4*r*r)-(5*r)+1)/(r-1))*b*b*b*b;
	cout<<sum<<endl;
}
