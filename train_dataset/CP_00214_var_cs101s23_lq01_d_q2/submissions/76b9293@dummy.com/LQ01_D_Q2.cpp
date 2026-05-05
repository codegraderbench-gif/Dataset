#include<simplecpp>
main_program{
	float x,a,b;
	cin>>a>>b;
	if (a!=b){
x=a*a*a*a*a;
x=x-a*a*a*a*b*3;
x= x+ 4*a*a*b*b*b;
x= x-5*a*b*b*b*b;
x= x+b*b*b*b*b;
x=x/(a-b);
	}

cout<<x;
}

// x+4*ai*a*
