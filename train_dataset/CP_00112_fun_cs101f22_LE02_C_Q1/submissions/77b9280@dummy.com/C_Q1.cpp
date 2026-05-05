#include<simplecpp>

int isIncreasingDecreasing (int *A[], int n)
   {int r,i,j;
  
	for (i=0;i<n;i++)
		{for (j=1; j<n; j++)
	         {  if (A[i]> A[j])
		        r = 1;
		        else if (A[i]<A[j])
		        r=2;
		        else
		        r=3;		     
		     }
		 }
   return r;
   }

main_program
{
	int i,n,r;
	cin >> n;
    int A[n];
	
	for (i=0;i<n;i++)
		{ cin >> A[i];}
	isIncreasingDecreasing (A[n],n);
	cout<< r;
	

			     
}