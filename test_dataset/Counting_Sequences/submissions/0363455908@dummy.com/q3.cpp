#include <iostream>
using namespace std;

int countseq(int n,int k){
    if (k==0) return 0;
    if (n==1) return 1;
    if (k==1) return n;
   
    return countseq(n-1,k)+countseq(n,k-1);
}

int main(){
    int n; int k;
    cin>>n; cin>>k;
    cout<<countseq(n,k);
}

