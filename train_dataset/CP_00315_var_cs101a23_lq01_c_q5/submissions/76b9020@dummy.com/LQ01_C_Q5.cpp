#include<simplecpp>
main_program{
	float y;
	cin>>y;
	float xL=0;
	float xR=PI/2;
	float xM=0;
	xM = (xL+xR)/2;
	float a;
	float b;
	float c;
	a = sin(xL)-y;
	b = sin(xR)-y;
	c = sin(xM)-y;
	if (c==0){
		cout<<xM;
		xM=(xL+xR)/2;
	}
	else if (a*c>0)
		xL = xM;
	else xR = xM;
	
}
