#include<iostream> 
using namespace std ; 

int ans(int n , int k ) 
{   if(n<k) { return 0 ;}
    
    else if (n==1 && k==1) { return 1; }
    else if(n==2 && k==1) { return 0 ;}
    else if(n==3 && k==1) { return 2 ;}
    else if(n==4 && k==1) { return 2 ;}
    else if(n==2 && k==2) { return 1 ;}
    else if(n==3 && k==2) { return 2 ;}
    else if(n==4 && k==2) { return 4 ;}
    return ans(n-1,k-1) + ans(n-2,k) + ans(n-3,k) ; 
}
int main() 
{  
    int n,k ; 
    cin>> n; 
    cin>> k; 
    cout<< ans(n,k) ; 
}