#include<simplecpp>
main_program{
	double y;
	cin>>y;
	float epsilon=1.0E-20;
	double x=0;
	while(0<=x&&x<=PI/2){
		if(y==sine(x)){
			cout<<fixed;
		        cout.precision(3);
			cout<<x<<endl;}
		else x=x+epsilon;

	}
}
