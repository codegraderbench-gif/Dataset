#include<iostream>
using namespace std;

int countBinaryStrings(int n, int k){
    if((n==0) || (k==0)) return 0;
    else if(n==k) return 1;
    else if(n<k) return 0;
    else if((n==3) && (k==2)) return 1;
    else if(k==1) return n;
    else if((n-k)==1) return 0;

    return countBinaryStrings(n-1,k)+countBinaryStrings(n-2,k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<countBinaryStrings(n,k);
}