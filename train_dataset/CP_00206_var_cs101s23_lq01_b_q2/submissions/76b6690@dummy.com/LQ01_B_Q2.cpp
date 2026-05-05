#include <simplecpp>

main_program{
	float a, b, c, d;
	cin >> a >> b >> c >> d;
	if (a >= 1 && a <= 100 && b >= 1 && b <= 100 && c >= 1 && c <= 100 && d >= 1 && d <= 100){
        cout << (a*d + b*c) / (b*d);
	}
	else {
        cout <<"invalid input" ;
	}
}
