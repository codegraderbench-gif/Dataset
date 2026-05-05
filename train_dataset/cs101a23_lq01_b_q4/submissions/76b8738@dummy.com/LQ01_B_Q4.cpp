#include<simplecpp>
main_program{
	float x,n;
	cin >> n;
	x=n;
	float y;
	repeat(10){
		y=(x+n/x)/2;
		x=y;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<y<<endl;
}



