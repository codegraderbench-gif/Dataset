#include<simplecpp>
using namespace std;

main_program{
	long double n,r,num=1,den=1;//num = numerator = n!/r! and den=(n-r)!
	cin>>n>>r;
	for(long double i=n; i>r; i--){
		num*=i;
		}
	for(long double j=1; j<=(n-r);j++){
		den*=j;
		}
	cout<<num/den;
	}
