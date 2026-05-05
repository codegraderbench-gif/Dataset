#include<iostream>
using namespace std;

    int T(int n , int k){
        if (n==1 && k==0)
            return 0;
        
        if(n==1 && k==1) return 1;
        
            if(n==2 && k==0)
                return 1;
            
            if(n==2 && k==1)
                return 0;
            
            if(n==2 && k==2)
                return 1;
            
            if(n==3 && k==0)
                return 0;
            
            if(n==3 && k==1)
                return 2;
            
            if(n==3 && k==2)
                return 0;
            
            if(n==3 && k==3)
                return 1;
                
            
            if(k==0)
            return (T(n-2,k)+ T(n-3,k));
                 return ( T(n-1,k-1) + T(n-2,k) + T(n-3,k) );
            
            

            
        }

        int main(){
            int n,k;
            cin>>n>>k;
            cout<< T(n,k)<< endl;
        }

    