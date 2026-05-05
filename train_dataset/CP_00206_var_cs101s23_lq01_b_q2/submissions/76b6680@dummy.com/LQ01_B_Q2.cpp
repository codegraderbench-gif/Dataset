#include<simplecpp>
main_program{
	int a,b,c,d;
	cin>>a;
	cin>>b;
	cin>>c;
	cin>>d;

	
	float sum;

	if(a>=1 && b>=1 && c>=1 && d>=1 && a<=100 && b<=100 && c<=100 && d<=100){
		sum=((a*d)+(b*c))/(b*d);
	}
	cout<<sum;

}
