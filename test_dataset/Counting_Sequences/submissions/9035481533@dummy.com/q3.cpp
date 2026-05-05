#include <iostream>
using namespace std;
int countSequence(int n,int k){
    if(n==1) return 1;
    if(k==1) return n;
    return countSequence(n-1,k)+countSequence(n,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<countSequence(n,k);
}