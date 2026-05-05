#include <simplecpp>
main_program{
	float c;
	cin>> c;

	float m;

	float x=1;

	repeat(15){
		m=(x+c/x)/2;
		x=m;
	}
	cout<<fixed;
	cout.precision(3);
	cout<< m << endl;
}

