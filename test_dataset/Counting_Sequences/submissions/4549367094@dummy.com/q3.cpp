#include<iostream>
using namespace std;
int recurse(int n,int k){
    if(k==0){
        return 1;
    }
    if(n==0){
        return 0;
    }

    return (recurse(n-1,k)+recurse(n,k-1));
    
}
int main(){
    int n;
    int k;
    cin>>n;
    cin>>k;
    int y=recurse(n,k);
    cout<<y;
}