#include<simplecpp>
main_program{
	float input_number;
	float x;
	cin>>input_number;
	x=input_number;
	for(int i=1;i<100;i++)
	{	x=(x+(input_number/x))/2;
	}
	cout<<fixed;
	cout.precision(3);
	
	cout<< x<<endl;
	
}


