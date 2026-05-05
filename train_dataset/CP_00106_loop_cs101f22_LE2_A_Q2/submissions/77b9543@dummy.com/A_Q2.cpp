#include<iostream>
using namespace std;
int main()
{
   int n,i,j,p,k=0;
   cin >> n;
   int ar[n-1];
   for(i=0;i<=n-2;i++)
  {
    ar[i]=i+2;
  }
for(i=0;i<=n-2;i++)
{
   p=ar[i];
   for(j=i+1;j<=n-2;j++)
   {
     if(ar[j]%p==0)
     ar[j]=j;
   }
}
for(i=0;i<=n-2;i++)
  {
    if(ar[i]!=i)
   {
    k++;
    if(k%5==0)
    cout << ar[i] << endl;
    else
    cout << ar[i] << " ";
   }
 else
 cout << ""; 
  }


  return 0;
}
