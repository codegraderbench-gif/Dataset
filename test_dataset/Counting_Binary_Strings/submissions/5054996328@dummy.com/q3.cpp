#include <iostream>
#include <string>
using namespace std;
int countBinary(int n, int k){
    if(n<k){
        return 0;
    }
    if(n>=0 && k==0){
        return 1;
    }
    if(n==k){
        if(n==1){
            return 1;
        }
        return 0;
    }
    return (countBinary(n-1,k) + countBinary(n-2,k-1));
}
int main(){
    int n, k;
    cin>>n>>k;
    cout<<countBinary(n, k)<<endl;
}
