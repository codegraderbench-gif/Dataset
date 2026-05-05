#include<simplecpp>
main_program{
	int a, b, c, d;
	float n, x, y;
	cin>>a>>b>>c>>d;
	x=((a*d)+(b*c));
	y=(b*d);
	n=x/y;
	if((a>=1 && a<=100)&&(b>=1 && b<=100)&&(c>=1 && c<=100)&&(d>=1 && d<=100)){
		cout<<n;
	}
}
