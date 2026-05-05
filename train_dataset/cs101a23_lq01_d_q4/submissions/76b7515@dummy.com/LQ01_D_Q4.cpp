#include<simplecpp>
float my_fmod(float x, float y){
	int q = 0;
	float x1 = x;

	while (x>y){
		x = x-y;
		q++;
	}
	
	return (x1 - (q*y));
}

main_program{
	float x, y;
	cin >> x >> y;

	cout<<fixed;
	cout.precision(3);

	cout << my_fmod(x,y);
}
