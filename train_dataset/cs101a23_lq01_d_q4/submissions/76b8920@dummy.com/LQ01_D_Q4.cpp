#include<simplecpp>
float my_fmod(float x,float y){
	float rem;
	rem=x;
	while(rem>=y){
		rem=rem-y;
	}
	return rem;}
main_program{
       float a,b;
       cin>>a>>b;
       cout<<fixed;
       cout.precision(3);
       cout<<my_fmod(a,b);}       
