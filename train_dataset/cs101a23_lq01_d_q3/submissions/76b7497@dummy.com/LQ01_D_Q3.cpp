#include<simplecpp>
main_program
{
	float r1,r2,i1,i2,r,i;
	char R;
	cin>>r1>>i1>>r2>>i2>>R;

	if(R=='A'){
		r=r1+r2;
	 	i=i1+i2;
		cout<<fixed;
	 	cout.precision(3);
		cout<<r<<" "<<i<<endl;}
	if(R=='S'){
		r=r1-r2;
		i=i1-i2;
		cout<<fixed;
                cout.precision(3);
                cout<<r<<" "<<i<<endl;}
	if(R=='M'){
		r=r1*r2 -i1*i2 ;
		i=r1*i2 + r2*i1;
		cout<<fixed;
                               cout.precision(3);
                               cout<<r<<" "<<i<<endl;
	}
	if(R=='D'){
		r=(r1*r2 + i1*i2)/(r2*r2+i2*i2);
		i=(i1*r2 - r1*i2)/(r2*r2+i2*i2);
		cout<<fixed;
                               cout.precision(3);
                               cout<<r<<" "<<i<<endl;
	}
	
}



