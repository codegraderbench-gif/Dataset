#include <simplecpp>
main_program{
	float a ; 
	float b ; 
	cin>>a>>b;
	float p ;
	float t1 = a*a*a*a*a;
	float t2 = 3*a*a*a*a*b;
	float t3 = 4*a*a*b*b*b;
	float t4 = 5*a*b*b*b*b;
	float t5 = b*b*b*b*b;
	float t6 = a - b ;
	p = (t1 - t2 + t3 -t4 + t5)/(t6);
	cout<<p;}

