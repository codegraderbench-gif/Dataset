#include<simplecpp>
main_program{
	float x,y;
	cin >> x  >>y;
	cout <<fixed;
	cout.precision(3);
	while ((x-y)>0){
		float m =x-y;
	        x=m;
	        y=y;
	}
cout << x <<endl;
}

