#include<simplecpp>
float my_fmod(float a, float b){
	float z=a- floor(a/b)*b;
	return z;
}
main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<< my_fmod(x,y);
}


