#include<simplecpp>
main_program{
	float x1,y1,x2,y2,a,b;
	char opt;
	cin>>x1>>y1>>x2>>y2>>opt;
	if(opt=='A'){
		a=x1+x2;
		b=y1+y2;}
       	if (opt=='S'){
		a=x1-x2;
		b=y1-y2;}
	if (opt=='M'){
	       a=x1*x2-y1*y2;
	       b=x1*y2+y1*x2;}
	if(opt=='D'){
		a=(x1*x2+y1*y2)/(x2*x2+y2*y2);
		b=(y1*x2-x1*y2)/(x2*x2+y2*y2);}
	cout<<fixed;
	cout.precision(3);
	cout<<a<<" "<<b;}


