#include<simplecpp>
main_program{
	float a,b;
	cin>>a>>b;
	float k=a*a*a*a*a;
	float l=3.0*a*a*a*a*b;
	float m=4.0*a*a*b*b*b;
	float n=5.0*a*b*b*b*b;
	float o=pow(b,5);
	float p= a-b;

	cout<<(k-l+m-n+o)/p<<endl;
}

