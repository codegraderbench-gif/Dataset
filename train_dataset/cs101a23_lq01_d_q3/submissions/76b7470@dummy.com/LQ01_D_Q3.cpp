#include<simplecpp>
main_program{
	float a,b,c,d;
	cin>>a>>b>>c>>d;
	char t;
	cin>>t;
	switch(t)
	{
		case 'A':cout<<fixed;
			 cout.precision(3);
			 cout<<a+c<<b+d;
			 break;
		case 'S':cout<<fixed;
			 cout.precision(3);
			 cout<<a-c<<b-d;
			 break;
		case 'M':cout<<fixed;
			 cout.precision(3);
			 cout<<((a*c)-(b*d))<<(a*d+b*c);
			 break;
		case 'D':cout<<fixed;
			 cout.precision(3);
			 cout<<(a*c+b*d)/(c*c+d*d)<<(b*c-a*d)/(c*c+d*d);
			 break;
		default: break;
	}
}	


