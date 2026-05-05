#include <simplecpp>
float my_fmod(float x, float y){float a;int i = 0;
	while(i==0){
		if(x<y) { a=x; break; }
		else {x = x - y;}}
		cout << fixed;
		cout.precision(3);
		return a;
}
main_program{ float x,y;
	cin >> x >> y;
	cout << my_fmod(x,y); }


