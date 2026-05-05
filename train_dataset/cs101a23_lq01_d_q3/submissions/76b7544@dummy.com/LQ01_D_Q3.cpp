#include<simplecpp>
main_program{
	float r1,r2,i1,i2,r0,i0;
	char x;
	cin>>r1>>i1>>r2>>i2>>x;
	if(x=='A') {
		r0 = r1+r2; i0 = i1+i2;
	}
	if(x=='S') {
		r0 = r1-r2; i0 = i1-i2;
	}
	if(x=='M') {
		r0 = r1*r2 - i1*i2;
		i0 = r1*i2 + i1*r2;
	}
	if(x=='D') {
		r0 = (r1*r2 + i1*i2)/(r2*r2 + i2*i2);
		i0 = (i1*r2 - r1*i2)/(r2*r2 + i2*i2);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<r0<<" "<<i0<<endl;
}
