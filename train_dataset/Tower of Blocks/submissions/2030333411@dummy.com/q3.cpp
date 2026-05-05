#include <iostream>
using namespace std;
int T(int n,int k){
    if(k<0){return 0;}
    if(n<=0){return 0;}
    if(n==k){return 1;}
    if(n<k){return 0;}
    if(n>k){
        if(k==0){
            if(n==1){return 0;}
            if(n==2 || n==3){return 1;}
            return(T(n-2, k) + T(n-3, k));}
    return (T(n-1, k-1) + T(n-2, k) + T(n-3, k));}
}
int main(){
    int target;
    int constraint;
    cin>>target;
    cin>>constraint;
    cout<< T(target,constraint);
    
}