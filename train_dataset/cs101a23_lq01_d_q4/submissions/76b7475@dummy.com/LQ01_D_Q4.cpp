#include<simplecpp>
float my_fmod(float x,float y){
float t=1;
	while(x-t*y>0){
		cout<<fixed;cout.precision(3);//print three digits after the decimal point
	t+=1;
	}
	
return (x-(t-1)*y);
	

}
int main(){
	float x;
	float y;
	cin>>x>>y;
	cout<<my_fmod(x,y)<<endl;
}

