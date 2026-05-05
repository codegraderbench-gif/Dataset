#include<iostream>
using namespace std;
float my_fmod(float x, float y){
	int t=(x/y);
	float f;
	f=x-(t*y);
	return f;
}

int main(){
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}

