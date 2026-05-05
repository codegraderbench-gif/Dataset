#include<simplecpp>
main_program {
	double y;
	cin>>y; //y should lie in the range of [0,1] only
	double area=0,a=0;
	double w= y/100000000;
	repeat(100000000) {
		area=area+ (w* (1/sqrt(1-(a*a))));
		a=a+w;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<area;
}
