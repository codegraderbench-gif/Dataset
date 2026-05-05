#include<simplecpp>
main_program{
	float y;cin>>y;
	float x;
	float term=x,sum=0;
	int k=1;
	if(0<=y<=1,0<=x<=1.571){
		repeat(1000){
		        sum=sum+(term);
		        term=(term*(-1)*pow(x,2))/(4*k*k+2*k);
		        k=k+1;
		}
		y=sum;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}




