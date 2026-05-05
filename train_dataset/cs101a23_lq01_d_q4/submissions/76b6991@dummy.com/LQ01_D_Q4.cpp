#include<simplecpp>

        float my_fmod(float x,float y,float &v)
	{
	float z,q=0;
	z=x;
	while((z-q*y)>y){
		x=x-y;
		q++;
	}
	v=(z-q*y);
	return (z-q*y);
	}

main_program{
	float x,y,v;
	cin >>x>>y;

	
	my_fmod(x,y,v);
	cout << fixed;
	cout.precision(3);
	cout << v;
}


