#include<iostream>
 using namespace std;
 int n;
 int count;
 int ways(int a)
   {
    if(a==(n-1))
     {
        return count++;
     }
    for(int i=1;i<=a;i++)
      {
        count=ways(i);
      }
   }
  int main()
    {
        cin>>n;
        int A[n];
        for(int i=0;i<n;i++)
          {
            cin>>A[i];
          }
        count=ways(A[0]);      
        cout<<count;  
    }