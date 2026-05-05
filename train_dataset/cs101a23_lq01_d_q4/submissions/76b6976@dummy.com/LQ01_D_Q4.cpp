#include<simplecpp>
float my_fmod(float x, float y){
	float p;
	while((x-y)>0){
		 p=x-y;
		x=p;
	}
	return p;
}
main_program{
	float a,b;
	cin>>a>>b;
        cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(a,b)<<" ";
}



