#include<simplecpp>
int main(){
	float a,b,c,d;

	char o;
	cin>>a>>b>>c>>d>>o;
	cout<<fixed;
	cout.precision(3);
	if(o=='A') cout<<a+c<<" "<<b+d;
	 if(o=='S') cout<<a-c<<" "<<b-d<<endl;
	 if(o=='D') cout<<(a*c+b*d)/(c*c+d*d)<<" "<<(b*c-a*d)/(c*c+d*d);
	 if(o=='M') cout<<a*c-b*d<<" "<<a*d+b*c;
	
}




