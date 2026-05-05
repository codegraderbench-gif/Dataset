#include<simplecpp>
float my_fmod(float &a, float &b){
       while(a>b){
       a=a-b;}
return a;}
main_program{
	float x,y;
	cin >>x >>y;
	cout << fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}
