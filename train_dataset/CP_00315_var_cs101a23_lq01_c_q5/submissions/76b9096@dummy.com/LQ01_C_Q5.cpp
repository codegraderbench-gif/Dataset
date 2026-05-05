#include<simplecpp>
main_program{
	double a = 0;
	double b = PI/2;
	double y;
	cin>>y;
	repeat(5000){
		if(sin((a+b)/2)>y){
			b = (a+b)/2;
		}
		else {
			a = (a+b)/2;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<(a+b)/2;
}
