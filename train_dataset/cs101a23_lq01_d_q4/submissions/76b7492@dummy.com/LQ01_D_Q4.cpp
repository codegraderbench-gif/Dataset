#include<simplecpp>
using namespace std;

float my_fmod(float x,float y){
	float rem;
	for(;x>y;x=x-y){
	 rem=x-y;
	}
	return rem;
}



int main(){
	float x,y;
	cin>>x>>y;
cout << fixed;
cout.precision(3);
cout<<my_fmod(x,y)<<endl;
}
