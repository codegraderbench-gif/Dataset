#include<simplecpp>
main_program{
	float input_number;
	cin>>input_number;
	float x=input_number;
	for(int i=0;i<100000;i++){
		x=(x+input_number/x)/2.0;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}
