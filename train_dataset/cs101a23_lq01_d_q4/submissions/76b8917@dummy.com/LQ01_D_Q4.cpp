#include<simplecpp>
float my_fmod(float x, float y){
	int t;
	float value;
	t = x/y;
	value = x - (t*y);
	return value;

	
}
int main(){
	float x, y;
	cin>>x>>y;
	cout << fixed;
	cout.precision(3);
	cout<<my_fmod(x, y)<<endl;
}

	


