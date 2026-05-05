#include<simplecpp>
main_program{
	double y,sum=0;
	cin>>y;
	double term=y;
	sum=y;
	for (int i=2; i<100; i++){
		term=(term*y*y*(-1))/((i)*(i+1));
		sum+=term;}
	cout<<fixed;
	cout.precision(3);
	cout << sum;

}

	
