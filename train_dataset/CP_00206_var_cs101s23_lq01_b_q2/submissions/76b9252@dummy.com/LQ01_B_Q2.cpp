#include<simplecpp>
main_program{
	long double a,b,c,d;

	cin>>a>>b>>c>>d;
	
	if(a>=1 && a<=100 && b>=1 &&  b<=10 && c>=1 && c<=100 && d>=1 &&  d<=100){
	long double n;
	n=((a*d)+(b*c))/(b*d);

	cout<<n;	
	}

}
