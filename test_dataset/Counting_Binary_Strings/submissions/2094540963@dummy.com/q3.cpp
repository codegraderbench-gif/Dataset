#include<iostream>
using namespace std;

int bs(int n, int k){
    if(n>k){
        if(k==1) return n;
        else if(n==0) return 0;
        else if(n==1) return 1;
        else if(n==2 && k==2) return 0;
        else if(n==2 && k==0) return 1; 
        else if(n>2 && k>1){
            return (bs(n-1,k)+bs(n-2,k-1));
    }
    }
    else if(n==k && n==1) return 1;
    else return 0;

}

int main(){
    int n,k;
    cin>>n>>k;
    int res=bs(n,k);
    cout<<res;
}