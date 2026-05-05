#include<simplecpp>
void swap(double &x,double &y)
	{
	  double temp;
	  temp=x;x=y;y=temp;
	}
int minindex(double *A,int i,int n)
	{
	  int minindex=i;
	  for(int j=i+1;j<n;j++)
	    {
	       if(A[minindex]>A[j])
	            minindex=j;
	    }
	  return minindex;
	}	
main_program
{
   int n;
   double A[1000];
   cin>>n;
   for(int i=0;i<n;i++)
       cin>>A[i];
   for(int i=0;i<n;i++)
   	{
          swap(A[i],A[minindex(A,i,n)]);
   	}
   for(int i=0;i<n;i++)
      cout<<A[i]<<" ";
}
