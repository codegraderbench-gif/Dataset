#include<simplecpp>
main_program{
	double a,b,c,d;
	cin>>a>>b>>c>>d;
	char O;
	cin>>O;
	double M1 = ((a*c) - (b*d));
	double M2 = ((a*d) + (b*c));
	double D1 = ((a*c)+(b*d))/(pow(c,2) +pow(d,2));
        double D2 = ((c*b)-(a*d))/(pow(c,2) + pow(d,2)); 
	if(O=='A') cout<<fixed, cout.precision(3), cout<<(a+c)<<" "<<(b+d)<<endl;
	else if (O=='S') cout<<fixed, cout.precision(3), cout<<(a-c)<<" "<<(b-d)<<endl;
	else if (O=='M') cout<<fixed, cout.precision(3), cout<<M1<<" "<<M2<<endl;
	else if	(O=='D') cout<<fixed, cout.precision(3), cout<<D1<<" "<<D2<<endl;
}
	         
