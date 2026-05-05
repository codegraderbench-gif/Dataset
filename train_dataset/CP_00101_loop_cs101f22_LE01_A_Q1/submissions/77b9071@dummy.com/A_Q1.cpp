#include<bits/stdc++.h>
using namespace std;

int main(){
	
	int n,i=1;
	double a,x;
	cin>>a>>x>>n;
	long long int fac = 1;
	double ans=sin(a);
	while((i<=n)){
		fac *=i;
		if(1e7 * pow((x-a),i) < fac)
			break; //as we require upto 6 decimal only, no need to calc for large n
		if(i%4==0)
			ans +=sin(a)*pow(x-a,i)/fac;
		else if(i%4 == 1)
			ans+= cos(a)* pow(x-a,i)/fac;
		else if(i%4 ==2)
			ans -= sin(a)*pow(x-a,i)/fac;
		else
			ans-= cos(a)* pow(x-a,i)/fac;
		i++;
	}
	cout<<fixed;
	cout.precision(6);
	cout<<ans<<" "<<abs((ans - sin(a))/sin(a));
	return 0;

}