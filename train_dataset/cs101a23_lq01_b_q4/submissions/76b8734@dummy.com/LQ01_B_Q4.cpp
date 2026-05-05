#include<simplecpp>
main_program{
	float inp=0;
	cin >> inp;
	float x=inp;
	repeat(100){
		x=(x+(inp/x))/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}

