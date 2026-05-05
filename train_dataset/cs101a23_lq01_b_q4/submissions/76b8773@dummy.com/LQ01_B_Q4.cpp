#include<simplecpp>
main_program{
	float input_number;
	cin>> input_number;
	float y=0,x=input_number;
	repeat(100){
		y=(x+(input_number/x))/2;
		x=y;
	}
	cout<<fixed;
	cout.precision(3);
	cout<< x<<endl;
}

