#include<iostream>
#include<cmath>

using namespace std;
int nthPrimeNumber(int n)

{
	int i,j,k,p;
	k=2;
	j=0;
	p=1;
	while(p<=n)
	{
		j=0;
		for (i=2;i<=sqrt(k);i++)
		{
			if (k%i==0)
			{
				j++;
			}

		}
	k++;
	if (j==0)
	{
		p++;
	
	}
	}
	return k-1;

}

int main()
{
	int n,i,j;
	cin>>n;
	i=1;
	while (nthPrimeNumber(i)<=sqrt(n))
	{
	i++;
	}
	for (j=1;j=(i-1);j++)
	{
		if (n%nthPrimeNumber(j)==0)
		{
			cout<<nthPrimeNumber(j)<<endl;
		}
	}
		
}	
	
	
	
	
