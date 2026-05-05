#include <simplecpp>
main_program 
{
	int n;float Sn=0,i=1,j=2,a=0.5,p,error; cin >> n;
	while(i<=n)
	{
		Sn=Sn+pow(a,i-1);i=i+2;
	}	
	while(j<=n)
	{
		Sn=Sn-pow(a,j-1);j=j+2;
	}
	cout << fixed;
	cout.precision(6);
	
	p=float(2)/float(3);
	error=abs(Sn-p)/p;
	cout << Sn << " " << error;

}
