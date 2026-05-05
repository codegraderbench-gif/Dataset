#include<simplecpp>
int main(){
	float input_number,x;
	cin>>input_number;
	x=input_number;
	while (abs(x*x - input_number)>=1.0E-5){
		x=(x + input_number/x) / 2;}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;}
