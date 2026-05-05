#include<simplecpp>

int main(){

	float input_number;

	cin>> input_number;

	float x=input_number;

	repeat(1000){

		x=(x+(input_number/x))/2;

	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}
