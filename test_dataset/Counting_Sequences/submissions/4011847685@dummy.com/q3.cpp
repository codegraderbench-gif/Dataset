#include <iostream>
using namespace std;

int sequence(int n, int k) {

    if(n==1) {
        return 1;
    }
    if(k==0) {
        return 1;
    }

    return sequence((n-1),k) + sequence(n,(k-1));
}

int main() {
    int n,k;
    cin>>n>>k;
    cout<<sequence(n,k)<<endl;
    return 0;
}