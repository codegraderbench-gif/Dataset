#include <simplecpp>
main_program
{
	int n, i, ct=0, k=1;
	char c;
	cin>>n;
	for(i=0; i<n; i++)
	{
		cin>>c;
		if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u')
		{
			if(k==1)
			{
				k=-1;
				ct++;
			}
		}
		else
		{
			k=1;
		}
	}
	cout<<ct<<endl;
}
