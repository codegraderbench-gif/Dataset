#include<simplecpp>
main_program{
	float  a,b,c,d;
	float i;
	cin>>a>>b>>c>>d;
	if(a<=100&&b<=100&&c<=100&&d<=100&&a>=1&&b>=1&&c>=1&&d>=1)
	{ i=(a*d + b*c)/(b*d);
	  cout<<i;
	}

}
