#include<simplecpp>
main_program{
	float r1,i1,r2,i2,a,b;
		char c;
	cin>> r1>>i1>>r2>>i2>>c;
	if(c=='A'){
		a=r1+r2;
		b=i1+i2;
		cout<<fixed;
		cout.precision(3);
		cout<<a<<" "<<b;
		
	}
if(c=='S'){
	a=r1-r2;
	b=i1-i2;
	cout<<fixed;
	cout.precision(3);
	cout<<a<<" "<<b;
}
if(c=='M'){
	a=r1*r2-i1*i2;
	b=r1*i2+r2*i1;
	cout<<fixed;
	cout.precision(3);
	cout<<a<<" "<<b;
}
if(c=='D'){
	a=(r1*r2+i1*i2)/(r2*r2+i2*i2);
	b=(r2*i1-r1*i2)/(r2*r2+i2*i2);
	cout<<a<<" "<<b;
}
}

