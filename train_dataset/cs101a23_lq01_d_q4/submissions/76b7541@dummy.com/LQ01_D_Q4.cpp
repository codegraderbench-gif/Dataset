#include<simplecpp>

double my_fmod(float x, float y){

	double answer;
	int t;
	t = x/y;
	answer = x - t*y;

	return answer;
}
main_program{

	float x, y;
	cin >> x >> y;

	cout << fixed;
	cout.precision(3);

	cout << my_fmod(x,y);

}
