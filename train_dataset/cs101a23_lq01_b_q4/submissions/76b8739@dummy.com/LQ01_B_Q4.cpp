#include<simplecpp>
main_program{
	float num,x;
	cin>>num;
	x=0;
	while((x*x-num)<=0){
		x=x+1;
	}
	x=x-1;
	while((x*x-num)<=0){
		x=x+0.1;
	}
	x=x-0.1;
	float x1,x2,x3;
	x1=x-(x*x-num)/(2*x);
	x2=x1-(x1*x1-num)/(2*x1);
	x3=x2-(x2*x2-num)/(2*x2);
	cout<<fixed;
	cout.precision(3);
	cout<<x3;
}

