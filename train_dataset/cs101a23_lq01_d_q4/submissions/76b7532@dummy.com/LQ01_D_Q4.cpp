#include <simplecpp>

int fmod (int a, int b){
	float p;
	int t=a/b;
	p=a-t*b;
	
	return p;
	}
		
main_program{
	
	float x, y;
	cin>>x>>y;
	
	cout<<fixed;
	cout.precision(3);
	
	float d=fmod (x, y);
	cout<<d<<'\n';
	
}
	

