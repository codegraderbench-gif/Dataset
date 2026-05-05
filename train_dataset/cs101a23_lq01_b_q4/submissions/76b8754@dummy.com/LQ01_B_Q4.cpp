#include <simplecpp>
main_program{
	float n;
	cin>>n;
	double est=(n+(n/n))/2.0;
	repeat(100){
		est=(est+(n/est))/2.0;}
	cout<<fixed;
	cout.precision(3);
	cout<<est<<endl;
}
