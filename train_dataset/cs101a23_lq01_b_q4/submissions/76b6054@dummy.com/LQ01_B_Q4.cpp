#include<simplecpp>
main_program{
	float y,x;
	cin>> x;
	y=x;
	for( int i=1;i<10000; i++){
		x=(x+y/x)/2;
	}
	cout<< fixed;
	cout.precision(3);
	cout<< x<<endl;
}
