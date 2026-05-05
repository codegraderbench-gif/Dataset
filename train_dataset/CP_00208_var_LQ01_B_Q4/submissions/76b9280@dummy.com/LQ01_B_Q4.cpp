#include<simplecpp>
using namespace std;
main_program{
       long double n,r,ans=1;
	cin>>n;
	cin>>r;
	long double i=1;
		repeat(r){
		ans*=((n-i+1)/i*1.0);
		i++;
	}
	cout<<ans;	
}
