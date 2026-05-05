#include <iostream>
using namespace std;

int counting(int n, int k){
    if (n==1 || k==0)
        return 1;

    return counting(n-1, k) + counting(n, k-1);
}

int main(){
    int n,k;
    cin>>n>>k;

    cout<<counting(n, k);
}