#include<simplecpp>

main_program{
	float x;
	cin>>x;
	float y=x;
	repeat(10000){
		y=(y+x/y)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<y;
}
