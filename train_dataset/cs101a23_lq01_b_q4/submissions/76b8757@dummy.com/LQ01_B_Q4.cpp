#include<simplecpp>

int main(){
	double input_number; cin>>input_number;
	double x = input_number;
	while (abs((x + input_number/x)/2 - x) > 0.0001){
		x = (x + input_number/x)/2;
	}
	cout<<fixed; cout.precision(3);
	cout<<x<<endl;
}
