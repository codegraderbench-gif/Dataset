#include<simplecpp>
float my_fmod(float x, float y){
	if(x<=y){
		return x;
	}
	else{
		while(x>=y){
			x=x-y;
		}
		return x;
	}
}

int main(){
	float x,y;
	cin >> x >> y;
	cout << fixed; cout.precision(3);
	cout << my_fmod(x,y);
}


