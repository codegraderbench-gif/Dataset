#include<simplecpp>
main_program
{
	int n,r;
	cin>>n>>r;
	int k=min(r,(n-r));
        int q=k;
	//int i=n;
	//int j=k;
	double result=1;
	repeat(q)
	{
		result*=n*1.0/k;
		n--;
		k--;
	}
	cout<<result;
}


