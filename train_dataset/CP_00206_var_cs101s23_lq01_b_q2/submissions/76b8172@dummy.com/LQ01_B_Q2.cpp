#include<simplecpp>

main_program	{
	int a, b, c, d;
	cin>>a>>b>>c>>d;
	if (1<=a && 1<=b && 1<=c && 1<=d && a<=100 && b<=100 && c<=100 && d<=100)	{	
		float out=(a*d+b*c)/(b*d*1.0);
		cout<<out;
	}
}
