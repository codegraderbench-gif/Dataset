#include<simplecpp>
main_program{
	float input_number;
	cin>>input_number;

	float x=input_number;

	while(abs((x*x)-input_number)>0.0001){
		x=(x+(input_number/x))/2;
			



	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;

}
