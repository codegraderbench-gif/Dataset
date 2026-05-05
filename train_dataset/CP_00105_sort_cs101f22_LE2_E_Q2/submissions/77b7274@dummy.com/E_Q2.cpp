#include<simplecpp>

main_program{
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++)
  {
     cin>>A[i];
  }
for(int i=0; i<n; i++)
 {for(int j=i;j>0 && A[j-1]>A[j];j--)   //minindex=j
   {  //swap function
     int temp=A[j-1];
     A[j-1]=A[j];
     A[j]=temp;}}
for(int i=0;i<n;i++)
  {
     cout<<A[i]<<" ";
  }

}
