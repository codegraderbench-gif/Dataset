#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n>=2)
	{
	for(int i=2;i<n;i++)
	{int k=0;
	if(n%i==0)
	{
	for(int j=1;j<=i;j++)
	{
	if(i%j==0)
	k=k+1;
	}
	if(k==2)
	cout<<i<<endl;
	}

	}
	}
}