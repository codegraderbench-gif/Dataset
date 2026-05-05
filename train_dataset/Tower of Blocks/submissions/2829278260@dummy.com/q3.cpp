#include<iostream>
using namespace std;

int simplerecurse(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 0;
    }
    if(n%2==0 && n%3!=0){
        return 1;
    }
    if(n%3==0 && n%2!=0){
        return 1;
    }
    if(n>=5){
        return simplerecurse(n-2)+simplerecurse(n-3);
    }
    
}

int recurse(int n, int k){
    if(n<=0){
        return 0;
    }
    if(n<k){
        return 0;
    }
    if(n==k){
        return 1;
    }
    if(n!=0 && k==0){
        return simplerecurse(n);
    }
    return recurse(n-1,k-1)+recurse(n-2,k)+recurse(n-3,k);
}

int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    cout<<recurse(n,k);
}