#include<simplecpp>

float fmod(float &a,float &b) {
	int t = int(a/b);
	return a - t*b;
}

int main() {
	float x,y;
	cin>>x>>y;
	float r = fmod(x,y);
	cout<<r;
}
