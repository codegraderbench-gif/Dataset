#include<simplecpp>
float my_fmod (float x,float y){
	while (x>0){
		x -=  y;
     
	          }
	return x+y;
}


main_program{
	float a,b;
	cin >> a>>b;
	cout<< fixed;
	cout.precision(3);

	cout<< my_fmod(a,b)<<endl;
}

