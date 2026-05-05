#include<iostream>
#include<math.h>
using namespace std;
/* My method is to first determine whether the array is strictly increasing if not then is it strictly decreasing if not that also then the array is something else */

int isIncreasingDecreasing(int *A,int n)
{
	int z;                 // z will store the job done by the function
	bool flag1, flag2;     
	if (n==1) return z=1;   // SInce we deal with arrays so the indexes have corner cases, in this case,
	                        // it is indecisive if we have only 1 element, whom to compare it to ?
	                        // as nothing was mentioned in the question I put such array to be always increasing 
	                        // this decision was also motivated by the practise case 1 
	for ( int i=0; i<n-1; i++)
	{
		if(A[i]<A[i+1]) flag1=1;     // checks completely for SI array
		else 
		{
			flag1=0; break;      // if not then moves to other cases
		}
	}
	if (flag1 ==1) z=1;                 // ends the program if SI array is found with putting z=1
	else
	{ 
		for(int a=0;a<n-1;a++)
		{
			if(A[a]>A[a+1]) flag2=1;   // checks completely for SD array
			else 
			{
				flag2=0; break;
			}
		}
	if ( flag2==1) z=-1;                  // ends the program if SD array is found with putting z=-1
	else z=0;                             // ends the program if neither of the array is found with putting z=0
	}
	return z;
}	

int main ()
{
	int n;
	cin >> n;
	int A[n];
	for ( int k=0;k<n;k++)
	{
		cin>> A[k];
	}
	int z= isIncreasingDecreasing(A,n);
	if (z==1) cout << "1" ;
	else if (z==-1) cout << "2";
	else cout << "3" ;
}
