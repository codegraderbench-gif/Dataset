#include<simplecpp>
float my_fmod(float a,float b){
	int t = a/b;
	float ans=0;
	ans = a - t*b;
	return ans;
}

main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	float val = my_fmod(x,y);
	cout<< val;
	
}
