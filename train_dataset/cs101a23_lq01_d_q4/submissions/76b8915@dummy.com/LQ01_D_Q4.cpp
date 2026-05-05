#include<simplecpp>
float my_fmod(int x,int y){
	int a;
	a=x;
	while(a>=y){
		a=a-y;
	}
	return a;
}
int main(){
	float a,b;
	cin>>a>>b;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(a,b);
}
