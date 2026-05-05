#include<simplecpp>
#include<cmath>
main_program{
	float a,x;
	int n;
	cin>>a;
	cin>>x;
	cin>>n;
	float ans=sin(a);
	int sg=1;
	for(int i=1;i<=n;i++)
	{
		float fn;
		if(i%2==0)
			fn=sin(a);
		else
			fn=cos(a);
		for(int k=2;k<=i;k=k+2)
			if(k==i)
			sg++;
		
		float p=pow((x-a),(i));
		int fac=1;
		for(int l=1;l<=i;l++)
			fac*=l;
		float tay;
		if(sg%2==0)
			 tay=-((fn*p)/fac);
		else 
			 tay=(fn*p)/fac;
			ans+=tay;
		
	}
	cout<<fixed;
	cout.precision(6);
					   cout<<ans<<" "<<abs(ans-(sin(a)))/abs(sin(a));
}
