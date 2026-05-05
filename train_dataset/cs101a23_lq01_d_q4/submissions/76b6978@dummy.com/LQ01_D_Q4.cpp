#include<simplecpp>
float my_fmod(float x, float y){
	int t = x/y;
	float z = x -(t*y);
	return z;
}
main_program{

	float x,y;
       cin>>x>>y;
       cout<<fixed;
       cout.precision(3);
cout<< my_fmod(x,y);
}



