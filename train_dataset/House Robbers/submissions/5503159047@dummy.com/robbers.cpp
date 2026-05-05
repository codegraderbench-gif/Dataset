#include<iostream>
using namespace std;

int Collect(int A[],int k)
{  
  if(k==0) return 0;

  int a= A[k-1]+Collect(A,k-2);
  int b= Collect(A,k-1);
  if(a>b) return a;
  else return b;

}
int main ()
{    
     int n;
     cin>>n;
     int a[n];
     for(int i=0;i<n;i++)
     {
        cin>>a[i];
     }
     cout<<Collect(a,n)<<endl;
    return 0;
}