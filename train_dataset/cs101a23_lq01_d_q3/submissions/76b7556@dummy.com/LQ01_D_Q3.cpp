#include<simplecpp>
main_program{
	float a,b,c,d;
	cin>>a>>b>>c>>d;
	char p; cin>>p;
	if(p=='A'){
		float real= a+c;
		float imag= b+d;
		
		cout<<fixed;
		cout.precision(3);
		cout<<real<<" "<<imag;
	}
	if(p=='S') {
		float real=a-c;
		float imag=b-d;
		
		cout<<fixed;
		cout.precision(3);
		cout<<real<<" "<<imag;
	}
	if(p=='M') {
		float real=a*c-b*d;
		float imag=a*d+b*c;
		
		cout<<fixed;
		cout.precision(3);
		cout<<real<<" "<<imag;
	}
	if(p=='D') {
		float real=(a*c+b*d)/(c*c+d*d);
		float imag=(b*c-a*d)/(c*c+d*d);
		
		cout<<fixed;
		cout.precision(3);
		cout<<real<<" "<<imag;
	} 
} 

