#include<simplecpp>
main_program {
	float i,x=0,val=0;
	cin >> i;
	x=i;
	repeat(300){
	val=(x+i/x)/2;
	x=val;
	}
	cout << fixed;
	cout.precision(3);
	cout << val << endl;
}

