#include<simplecpp>
int isIncreasingDecreasing(int *A,int n)
{ int maxnum=*A[0];
 for(int j=1;j<=n;j++)
 {if(maxnum<*A[j])
 maxnum=*A[j];
 *A[j]=*A[j+1];
 return(1);
 else if(maxnum>*A[j])
  maxnum=*A[j];
  *A[j]=*A[j+1];
  return(2);
  else return(3);
 }}
 main_program
 {int n,A[25];
 for(int i=0;i<=n;i++)
 cin>>A[i];
 cout<<isIncreasingDecreasing(&A,n)}

 
