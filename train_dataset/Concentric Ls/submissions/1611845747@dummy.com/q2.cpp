#include <simplecpp>
main_program
{
	int n, i, j, k=1;
	cin>>n;
	for(i=1; i<=n; i++)
	{
		for(j=0; j<i; j++)
		{
			if(k>0)
			{
				cout<<"o";
			}
			else
			{
				cout<<"x";
			}
		}
		k=-k;
		for(j=0; j<n-i; j++)
		{
			if(k>0)
			{
				cout<<"o";
				k=-k;
			}
			else
			{
				cout<<"x";
				k=-k;
			}
		}
		cout<<endl;
		if(i%2==1)
			k=-1;
		else
			k=1;
	}
}

