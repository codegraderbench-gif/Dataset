#include<iostream>
using namespace std;

int B(int n,int k){
    if(n==1&&k==0){
        return 1;
    }
    else if(n==1&&k==1){
        return 1;
    }
    else if(n=k&&n>1){

    
        return 0;
    }
    else if(k==1&&n>1){
        return 0;
    }
    return B(n-1, k) + B(n-2, k-1);
    }

    
    
    int main(){
        int x,y;
        cin>>x>>y;
        cout<<B(x,y);
        return 0;
    }
    
