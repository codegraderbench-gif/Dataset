#include<simplecpp>
main_program{
	float x,y; cin>>x; y=x;
	repeat(1000){
		y = (y+(x/y))/2;}
	cout<<fixed;
	cout.precision(3);
	cout<< y;
}
