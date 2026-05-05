#include<simplecpp>
main_program{
	double b=PI/2;
	double a=0;
	double y;
	cin>>y;
	while(abs(sin((a+b)/2)-y)>0.0001&&y<1&&y>0){
		if(sin((a+b)/2)>y)
			b=(a+b)/2;
			
		 else if(sin((a+b)/2)<y)
			a=(a+b)/2;
		else if(sin((a+b)/2)==y)
			 break;
	}
	double c=(a+b)/2;
	if(y==0)
	c=0;
	if(y==1)
		c=PI/2;
	cout<<fixed;
	cout.precision(3);
	cout<<c;
}
