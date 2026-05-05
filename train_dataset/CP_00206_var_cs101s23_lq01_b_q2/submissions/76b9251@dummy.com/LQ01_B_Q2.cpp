#include<simplecpp>
main_program
{
	int a,b,c,d,y;
	cin>>a>>b>>c>>d;
	float x;
	x=((1.0*a)/(1.0*b))+((1.0*c)/(1.0*d));
	y=(a/b)+(c/d);
	if (y>x) cout<<y;
	else cout<<x;
	
}
