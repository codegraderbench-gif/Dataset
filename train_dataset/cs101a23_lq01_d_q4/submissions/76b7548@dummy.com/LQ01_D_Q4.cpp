#include<simplecpp>
float  my_fmod(float x,float y){

	for (int tm=x;tm<=0;){
		tm=x-y;
		x=x-y;
	}
	cout<<(tm)
	
	}


int main(){
	float a,b;
	cin>>a>>b;
	my_fmod(a,b);
}

