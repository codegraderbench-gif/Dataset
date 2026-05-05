#include<simplecpp>
main_program{
	float r1, i1, r2, i2, m2, r3, i3;
	char c;
	cin>>r1>>i1>>r2>>i2>>c;
	if(c==65){
		r3=r1+r2;
		i3=i1+i2;
		cout << fixed;
		cout.precision(3);
		cout<<r3<<" "<<i3;
	}
	else if(c==83){
		r3=r1-r2;
		i3=i1-i2;
		cout << fixed;
		cout.precision(3);
		cout<<r3<<" "<<i3;
		}
	else if(c==77){
		r3=r1*r2-i1*i2;
		i3=r1*i2+r2*i1;
		cout << fixed;
		cout.precision(3);
		cout<<r3<<" "<<i3;
		}
	else if(c==68){
		m2=(r2*r2+i2*i2);
		r3=(r1*r2+i1*i2)/m2;
		i3=(-r1*i2+r2*i1)/m2;
		cout << fixed;
		cout.precision(3);
		cout<<r3<<" "<<i3;
		}
	else{}
}
	
