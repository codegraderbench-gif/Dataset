#include<iostream>
using namespace std;
int Minindex(int *A, int n, int k)
{
  int minindex=n-1;	
  for(int i=n-2; i>=k; i--)
  {
   if(A[i]<A[minindex])
   {
   	minindex=i;
   }
  }
   return minindex;
}
int main()
{
	int n, index;
	cin>>n;
	int A[n];
	for(int j=0; j<n; j++)
	{
      cin>>A[j];
	}
	for(int k=0; k<n-1; k++)
	{
	   int temp;
       index=Minindex(A, n, k);
       temp=A[k];
       A[k]=A[index];
       A[index]=temp;
	}
	for(int y=0; y<n; y++)
	{
		cout<<A[y]<<" ";
	}	

}