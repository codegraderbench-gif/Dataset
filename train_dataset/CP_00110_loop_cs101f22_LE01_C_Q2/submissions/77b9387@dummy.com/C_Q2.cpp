#include<iostream>
using namespace std;

int main()
{
  int n,k,i,t;
  cin>>n;
   t=0;
  for(k=2;k<=n;k++)
  {
   for(i=2;i<=k-1;i++)
    {
     if((k%i)==0) t=1;
    }
   if(t==1) 
    {
     t=0;
     continue;
    }
   else if((n%k)==0) cout<<k<<endl;
  }
 
}
