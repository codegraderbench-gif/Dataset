#include<simplecpp>
void my_fmod(float &r){
	float x,y;
	cout<<fixed;
	cout.precision(3);
	cin>>x;
	cout<<" ";
	cin>>y;
	while(x>y){
		x=x-y;
	}
	r=x;
	cout<<r;

	

}
main_program{
	float r;
	my_fmod(r);
}
