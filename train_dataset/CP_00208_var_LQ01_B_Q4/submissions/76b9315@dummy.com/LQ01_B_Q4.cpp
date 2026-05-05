#include<simplecpp>
main_program{
	int n, r;
	long double N=1,D=1,R=1;
	cin>>n>>r;
	int i=1;
	if(n>r && n>0 && r>=0){
        while((i-1)<n)
	{N*=i;
	i++;}
i=1;	
        while((i-1)<r)
	{R*=i;i++;}
i=1;
        while((i-1)<(n-r))
        {D*=i;i++;}

        long double C=N/(R*D);

	cout<<C<<endl;}
}
