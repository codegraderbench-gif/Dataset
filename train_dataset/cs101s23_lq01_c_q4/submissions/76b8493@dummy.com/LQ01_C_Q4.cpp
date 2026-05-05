#include<simplecpp>
main_program{
	int start,end,a,b=12;
	float c;
	cin>>start>>end;
	a=start;
	while(a<=end){
		while(b>a && b<end){
		c=sqrt((a*a)+(b*b));
		float d=arccosine((a*a)+(b*b)-(c*c))/(2*a*b);
		if(d==90){
			cout<<a<<" "<<b<<" "<<c<<endl;}
		else b++;}
		a++;}}
		

