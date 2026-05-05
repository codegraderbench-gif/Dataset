#include <simplecpp>
main_program{
	float a,b,c,d;
	char i;
	cin>>a>>b>>c>>d>>i;
	cout<<fixed;
	cout.precision(3);
	if(i=='A') cout<<(a+c)<<" "<<(b+d)<<endl;
	else if(i=='S') cout<<(a-c)<<" "<<(b-d)<<endl;
	else if(i=='M') cout<<(a*c)-(b*d)<<" "<<(a*d)+(b*c)<<endl;
	else if(i=='D') cout<<((a*c)+(b*d))/(pow(c,2) + pow(d,2) )<<" "<<((b*c)-(a*d))/(pow(c,2) + pow(d,2))<<endl;
}
