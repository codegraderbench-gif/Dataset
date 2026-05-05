#include<iostream>
using namespace std;

int binarycount(int n,int k){
    if(k==1){
        return n-(2*k)+2;
    }
    else if(n==k){
        return 0;
    }
    return binarycount(n-1,k) + binarycount(n-2,k-1);
}

int main(){
    int n,k;
    cin >> n >> k;
    cout << binarycount(n,k)<<endl;
}