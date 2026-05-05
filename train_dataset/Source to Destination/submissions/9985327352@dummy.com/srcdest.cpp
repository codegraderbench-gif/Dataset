#include <iostream>
using namespace std;

int JUMPER(int i,int n,int jumps[i])
{	
	int sum=0;
	while(i<n)
	{
		if (i+jumps[i]<n)
		{
			i=i+jumps[i];
			sum++;
			JUMPER(i,n,jumps[i]-1);
		}
        else
        {
        	JUMPER(i,n,jumps[i]-1);
        }
	}
	return sum;
}

int main()
{
	int N,k;
	cin >> N;
	int jumps[N];
	for(k=0;k<N;k++)
	{
		cin >> jumps[k];
	}
    k=0;
	JUMPER(k,N,jumps[k]);
}