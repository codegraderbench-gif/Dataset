#include<iostream>
  using namespace std;
   int main() {
    int n;cin>>n;
    int A[n];
        for(int i=0;i<n;++i){
           cin>>A[i];
           }
 
          for(int i=0;i<n-1;++i)
                  {cout<<A[n-1-i]<<" ";
                  } cout<<A[0]<<endl;
    int p=0;
    while(A[p]<A[p+1]){
        ++p;
        
    } 
    cout<<p;
    
   }