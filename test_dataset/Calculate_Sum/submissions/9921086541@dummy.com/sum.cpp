#include<iostream>
  using namespace std;
    int main()
      {
        int n;int sum=0;
        int X;
        cin>>n;
        int A[n];
        for(int i=0;i<n;i++)
          {
            cin>>A[i];
          }
        cin>>X;
        for(int i=0;i<n;i++)
          {
            if(X<A[i])
             {
                sum=sum+A[i];
             }
          }
        for(int i=n-1;i>=0;i--)
          {
            cout<<A[i]<<" ";
          }
        cout<<endl;
        cout<<sum;
       
      }