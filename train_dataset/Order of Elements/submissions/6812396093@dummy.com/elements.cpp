#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int A[100];
    for(int i=0; i<n;i++){
        cin>>A[i];
    }
    
    
      
      

    for( int i=0; i<n/2;i++){
        int temp=A[i];
        A[i]=A[n-1-i];
        A[n-1-i]=temp;
    }

    for( int i=0; i<n; i++){
        cout<<A[i]<<" ";
        
    }

        cout<<endl;

        int t=0;
      int u=0;
      int r=0;
      

    for( int i=0; i<n-1; i++){
        if( A[i]<=A[i+1])
        t++;
    }

    for( int i=0; i<n-1;i++){
        if( A[i]>=A[i+1])
        u++;
    }

    for( int i=0; i<n-1;i++){
        if( A[i]==A[i+1])
        r++;
    }

        
    if(t==(n-1)) cout<<"D";
    else if(u==(n-1))  cout<<"A";
     else if(r==(n-1))  cout<<"B";

    else cout<<"N";



    
}