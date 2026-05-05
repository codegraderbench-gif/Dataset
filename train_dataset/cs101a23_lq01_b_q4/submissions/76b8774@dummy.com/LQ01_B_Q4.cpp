#include<simplecpp>
main_program{
	float input;
	cin>>input;
	float x0=input;
	float x1;
	repeat(1000){
		x1=(x0+float(input)/x0)/2;
		x0=x1;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x1<<endl;
}





